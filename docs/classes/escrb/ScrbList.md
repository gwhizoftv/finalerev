# `escrb::ScrbList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028c2a28`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<escrb::SCRBRECORD>` (public) | typeinfo |
| Functions | 37 in 17 file ranges | [291](../../source-files/291-TIROTS.CPP.md) (6), [159](../../source-files/159-CHRDPROC.CPP.md) (5), [301](../../source-files/301-READMIDI.CPP.md) (5), [110](../../source-files/110-EXDLG.CPP.md) (4), [119](../../source-files/119-HYROTS.CPP.md) (2), [160](../../source-files/160-LOGINPLA.CPP.md) (2), [338](../../source-files/338-HyperContDataDlg.cpp.md) (2), [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) (2), … |
| Declared in the header | 37 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `escrb::ScrbList::~ScrbList()` | [2](../../source-files/002-findata.cpp.md) |
| 1 | function `escrb::ScrbList::~ScrbList()` | [2](../../source-files/002-findata.cpp.md) |
| 2 | function `FinVector<escrb::SCRBRECORD>::SetSize(int)` | [2](../../source-files/002-findata.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000df0c` | `escrb::ScrbList::~ScrbList()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1001e7c28` | `escrb::ScrbList::CopyScrbBuffer(escrb::ScrbList const&, escrb::ScrbList&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8010` | `escrb::ScrbList::DeleteTransBufferSlot(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e80b8` | `escrb::ScrbList::MoveScrbBuffer(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8208` | `escrb::ScrbList::ScrbInsert(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [110](../../source-files/110-EXDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x100207e04` | `escrb::ScrbList::HandleDropoutAndFloatQuant(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100207f58` | `escrb::ScrbList::NoteEndFixup()` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10025e3c8` | `escrb::ScrbList::Record(TGRAF&, short, short, short, short, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [136](../../source-files/136-RECORD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:136` |
| `0x1002e6c9c` | `escrb::ScrbList::DeleteShortNotes()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6d78` | `escrb::ScrbList::DeleteDuplicateNotes()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6e88` | `escrb::ScrbList::DeleteNotesAfterMeasureEnd(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e6f38` | `escrb::ScrbList::ExpandMinimums()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7108` | `escrb::ScrbList::RemoveSmallNotes()` | method | `unknown_return_t` **slot** | none | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002eaac8` | `escrb::ScrbList::ComputeMultipleSplits(short, bool, escrb::SPLIT_EXTRA, escrb::SPLIT_DIR, short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eadc8` | `escrb::ScrbList::SplitScrbListMultiple(escrb::ScrbList&, escrb::ScrbList&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x10033850c` | `escrb::ScrbList::NormalNoteGroup(short, short, short, int, int, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [185](../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10035a278` | `escrb::ScrbList::HandleVoice2(short, short, int, int, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x1004eb6e0` | `escrb::ScrbList::QuantizeFloat(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eb748` | `escrb::ScrbList::fq_resolveBeats(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ebac4` | `escrb::ScrbList::fq_scan(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ec8e0` | `escrb::ScrbList::fq_resolveNotes(bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004eca44` | `escrb::ScrbList::fq_resolveRests(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x1004ecde8` | `escrb::ScrbList::NextIsRest(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [291](../../source-files/291-TIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:291` |
| `0x100507254` | `escrb::ScrbList::Quantize(short, int, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507370` | `escrb::ScrbList::Justify(int, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005073c0` | `escrb::ScrbList::RightJustify(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050747c` | `escrb::ScrbList::HandleOverlaps(int, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507624` | `escrb::ScrbList::AdjustLongDurations(TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005e1aa0` | `escrb::ScrbList::krunch(short, short, short, TGRAF&, bool, int, TIMESIG const&, EKeySig const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e2024` | `escrb::ScrbList::duranal(TGRAF&, int, TIMESIG const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x10066a854` | `escrb::ScrbList::ChopPrimary(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [377](../../source-files/377-HPTechniqueFilterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:377` |
| `0x1006ac51c` | `escrb::ScrbList::intsc(short, TGRAF&, int&, int, TIMESIG const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [393](../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x10070d2f8` | `escrb::ScrbList::QuantizeNormal(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x10070d334` | `escrb::ScrbList::subres(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [422](../../source-files/422-MeasureExpPositioningPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:422` |
| `0x100809544` | `escrb::ScrbList::SplitScrbList(escrb::SPLIT_TYPE, short, escrb::ScrbList&, escrb::ScrbList&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [488](../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x10085de1c` | `escrb::ScrbList::protocal(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x100ab825c` | `escrb::ScrbList::NextRest(TGRAF&, short, short, int&, int, TIMESIG const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [623](../../source-files/623-SETUPWIZ.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:623` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/ScrbList.h`.

<!-- header: escrb/ScrbList.h -->
```cpp
// Draft header for `escrb::ScrbList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class ScrbList {
public:
    // Bases from typeinfo, not written here: FinVector<escrb::SCRBRECORD> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScrbList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<escrb::SCRBRECORD>::SetSize(int)`
    // Methods.
    unknown_return_t AdjustLongDurations(TIMESIG const& a1);
    unknown_return_t ChopPrimary(short a1, int a2);
    unknown_return_t ComputeMultipleSplits(short a1, bool a2, escrb::SPLIT_EXTRA a3, escrb::SPLIT_DIR a4, short const* a5);
    unknown_return_t CopyScrbBuffer(escrb::ScrbList const& a1, escrb::ScrbList& a2, bool a3);
    unknown_return_t DeleteDuplicateNotes();
    unknown_return_t DeleteNotesAfterMeasureEnd(int a1);
    unknown_return_t DeleteShortNotes();
    unknown_return_t DeleteTransBufferSlot(int a1);
    unknown_return_t ExpandMinimums();
    unknown_return_t HandleDropoutAndFloatQuant(int a1);
    unknown_return_t HandleOverlaps(int a1, TIMESIG const& a2);
    unknown_return_t HandleVoice2(short a1, short a2, int a3, int a4, TIMESIG const& a5);
    unknown_return_t Justify(int a1, TIMESIG const& a2);
    unknown_return_t MoveScrbBuffer(int a1, int a2, int a3);
    unknown_return_t NextIsRest(short a1, int a2) const;
    unknown_return_t NextRest(TGRAF& a1, short a2, short a3, int& a4, int a5, TIMESIG const& a6) const;
    unknown_return_t NormalNoteGroup(short a1, short a2, short a3, int a4, int a5, TIMESIG const& a6);
    unknown_return_t NoteEndFixup();
    unknown_return_t Quantize(short a1, int a2, TIMESIG const& a3);
    unknown_return_t QuantizeFloat(int a1);
    unknown_return_t QuantizeNormal(int a1);
    unknown_return_t Record(TGRAF& a1, short a2, short a3, short a4, short a5, int a6, int a7, int a8) const;
    unknown_return_t RemoveSmallNotes();
    unknown_return_t RightJustify(int a1);
    unknown_return_t ScrbInsert(int a1, int a2, int a3);
    unknown_return_t SplitScrbList(escrb::SPLIT_TYPE a1, short a2, escrb::ScrbList& a3, escrb::ScrbList& a4, int a5, bool a6);
    unknown_return_t SplitScrbListMultiple(escrb::ScrbList& a1, escrb::ScrbList& a2, short a3);
    unknown_return_t duranal(TGRAF& a1, int a2, TIMESIG const& a3, int a4);
    unknown_return_t fq_resolveBeats(bool a1, int a2);
    unknown_return_t fq_resolveNotes(bool a1, int a2);
    unknown_return_t fq_resolveRests(int a1);
    unknown_return_t fq_scan(int a1) const;
    unknown_return_t intsc(short a1, TGRAF& a2, int& a3, int a4, TIMESIG const& a5, int a6);
    unknown_return_t krunch(short a1, short a2, short a3, TGRAF& a4, bool a5, int a6, TIMESIG const& a7, EKeySig const& a8, int a9);
    unknown_return_t protocal(int a1);
    unknown_return_t subres(int a1, bool a2);
};
#pragma pack(pop)
}
```
