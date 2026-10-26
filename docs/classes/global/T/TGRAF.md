# `TGRAF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 40, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (allocation) | `operator new(112)` before its constructor |
| Polymorphic | yes: vtable `0x1028da330`, 2 slots in its first group | decoded vtable |
| Base classes | `LTGRAF` (public) | typeinfo |
| Functions | 45 in 9 file ranges | [127](../../../source-files/127-TGF.CPP.md) (12), [477](../../../source-files/477-OthersMarkup.cpp.md) (12), [333](../../../source-files/333-MMUTIL.CPP.md) (5), [388](../../../source-files/388-edbDocList.cpp.md) (5), [607](../../../source-files/607-FretBoardMarkup.cpp.md) (4), [338](../../../source-files/338-HyperContDataDlg.cpp.md) (3), [313](../../../source-files/313-LyricMouse.cpp.md) (2), [226](../../../source-files/226-SEDOER.CPP.md) (1), … |
| Declared in the header | 45 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TGRAF::~TGRAF()` | [127](../../../source-files/127-TGF.CPP.md) |
| 1 | function `TGRAF::~TGRAF()` | [127](../../../source-files/127-TGF.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10022dd08` | `TGRAF::TGRAF()` | constructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022dd28` | `TGRAF::TGRAF(char const*)` | constructor | none | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022dd48` | `TGRAF::TGRAF(TGRAF const&)` | constructor | none | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022dd68` | `TGRAF::~TGRAF()` | destructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022dd80` | `TGRAF::operator=(TGRAF const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022dd9c` | `TGRAF::SetTGFSize(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022de54` | `TGRAF::Clear()` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022de88` | `TGRAF::AddTGFEntry(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022ded0` | `TGRAF::AddTGFEntry(TENTRY const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022dfec` | `TGRAF::InsertTGFEntry(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022e0a0` | `TGRAF::DeleteTGFEntry(short, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022e220` | `TGRAF::DeleteTGFEntries(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1003f4ac8` | `TGRAF::SimpleTuplet(short, short, short, bool, TIMESIG const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1005683f8` | `TGRAF::SaveTGRAF(short, short, short, GFHOLD*, unsigned short, bool, bool, TEMPOTAP_COERCE_TYPE, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100568c4c` | `TGRAF::CoerceTapTempoTGRAF(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005d426c` | `TGRAF::CreateDefaultTapTempoStaffNotes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d57c8` | `TGRAF::PadTgrafWithRests(int, short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d581c` | `TGRAF::AddTgrafRests(int, short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d58dc` | `TGRAF::StripPadRests(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d59f8` | `TGRAF::CopyEntryDetailsForSplitNotes()` | method | `unknown_return_t` **slot** | none | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005e8350` | `TGRAF::ApplyAlternateNotation(TGRAF*, int, int, ALTNOTSTUFF const&, short, short, short, MSPEC const&, StaffSpec const&, EKeySig const&, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e8d08` | `TGRAF::SetupAlternateNotation(short, short, short, MSPEC const&, EKeySig const&, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e907c` | `TGRAF::ApplyRestNotation(int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x100689598` | `TGRAF::LoadFrameToTgraf(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689640` | `TGRAF::LoadFrameToTgraf(short, short, short, short, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006897c8` | `TGRAF::LoadFrameToTgrafBasic(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689868` | `TGRAF::DoLoadFrameToTgraf(short, short, short, bool, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100689b74` | `TGRAF::LoadFrameToTgrafAndRetainGfhold(short, short, short, enum_Mirrors, GFHOLD*, bool, enum_ApplyEnharmonicSpelling, EKeySig const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [388](../../../source-files/388-edbDocList.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1007d9a74` | `TGRAF::CopyPartialTGF(TGRAF const&, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007d9bac` | `TGRAF::SplitTGF(int, bool, bool, int, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007d9d20` | `TGRAF::stripControlledEntries(TGRAF&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007d9e74` | `TGRAF::subSplitTGF(int, int, bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007da1c0` | `TGRAF::fillTgrafHoles()` | method | `unknown_return_t` **slot** | none | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007da324` | `TGRAF::stripFillRests()` | method | `unknown_return_t` **slot** | none | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007da3dc` | `TGRAF::mergeControlledEntries(TGRAF&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007da9b0` | `TGRAF::insertRest(short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007daa1c` | `TGRAF::insertContinuousEntries(short, int, TGRAF&, short, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007dab28` | `TGRAF::fixupSplitTime(TGRAF&, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007dad94` | `TGRAF::splitTuplet(short, bool, bool, short, int, int, int&, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1007db5c8` | `TGRAF::splitTupletNote(short, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x100955da8` | `TGRAF::AdjustDurationForTuplet(short, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100a68af4` | `TGRAF::ReduceEntries(bool, short, TIMESIG const&, bool, bool, bool, EKeySig const*, short, short, int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a68c5c` | `TGRAF::doReduceEntries(bool, short, TIMESIG const&, bool, bool, bool, EKeySig const*, short, short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a69fd8` | `TGRAF::reduceRests(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6a218` | `TGRAF::reduceTuplet(short, bool, bool, short, short, int&, bool&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TGRAF.h`.

<!-- header: global/T/TGRAF.h -->
```cpp
// Draft header for `TGRAF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/L/LTGRAF.h"

#pragma pack(push, 1)
class TGRAF : public LTGRAF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x006a[6];
    // Virtual functions in vtable slot order.
    virtual ~TGRAF();  // slot 0
    // Constructors and destructor.
    TGRAF();
    TGRAF(char const* a1);
    TGRAF(TGRAF const& a1);
    // Methods.
    unknown_return_t AddTGFEntry(TENTRY const& a1);
    unknown_return_t AddTGFEntry(short a1);
    unknown_return_t AddTgrafRests(int a1, short a2, unsigned short a3, short a4);
    unknown_return_t AdjustDurationForTuplet(short a1, int a2, bool a3, bool a4) const;
    unknown_return_t ApplyAlternateNotation(TGRAF* a1, int a2, int a3, ALTNOTSTUFF const& a4, short a5, short a6, short a7, MSPEC const& a8, StaffSpec const& a9, EKeySig const& a10, TIMESIG const& a11);
    unknown_return_t ApplyRestNotation(int a1, int a2, bool a3);
    unknown_return_t Clear();
    unknown_return_t CoerceTapTempoTGRAF(short a1, short a2, bool a3);
    unknown_return_t CopyEntryDetailsForSplitNotes();
    unknown_return_t CopyPartialTGF(TGRAF const& a1, short a2, short a3, short a4);
    unknown_return_t CreateDefaultTapTempoStaffNotes(short a1, short a2);
    unknown_return_t DeleteTGFEntries(short a1, short a2);
    unknown_return_t DeleteTGFEntry(short a1, bool a2, bool a3, bool a4);
    unknown_return_t DoLoadFrameToTgraf(short a1, short a2, short a3, bool a4, bool a5, enum_ApplyEnharmonicSpelling a6, EKeySig const* a7);
    unknown_return_t InsertTGFEntry(short a1);
    unknown_return_t LoadFrameToTgraf(short a1, short a2, short a3);
    unknown_return_t LoadFrameToTgraf(short a1, short a2, short a3, short a4, bool a5, enum_ApplyEnharmonicSpelling a6, EKeySig const* a7);
    unknown_return_t LoadFrameToTgrafAndRetainGfhold(short a1, short a2, short a3, enum_Mirrors a4, GFHOLD* a5, bool a6, enum_ApplyEnharmonicSpelling a7, EKeySig const* a8);
    unknown_return_t LoadFrameToTgrafBasic(short a1, short a2, short a3);
    unknown_return_t PadTgrafWithRests(int a1, short a2, unsigned short a3, short a4);
    unknown_return_t ReduceEntries(bool a1, short a2, TIMESIG const& a3, bool a4, bool a5, bool a6, EKeySig const* a7, short a8, short a9, int a10, int a11, bool a12, bool a13);
    unknown_return_t SaveTGRAF(short a1, short a2, short a3, GFHOLD* a4, unsigned short a5, bool a6, bool a7, TEMPOTAP_COERCE_TYPE a8, EntryUnlinkableItems a9);
    unknown_return_t SetTGFSize(short a1);
    unknown_return_t SetupAlternateNotation(short a1, short a2, short a3, MSPEC const& a4, EKeySig const& a5, TIMESIG const& a6);
    unknown_return_t SimpleTuplet(short a1, short a2, short a3, bool a4, TIMESIG const& a5, bool a6);
    unknown_return_t SplitTGF(int a1, bool a2, bool a3, int a4, bool a5, bool a6, bool a7);
    unknown_return_t StripPadRests(unsigned short a1);
    unknown_return_t doReduceEntries(bool a1, short a2, TIMESIG const& a3, bool a4, bool a5, bool a6, EKeySig const* a7, short a8, short a9, int a10, int a11, bool a12);
    unknown_return_t fillTgrafHoles();
    unknown_return_t fixupSplitTime(TGRAF& a1, int a2, bool a3);
    unknown_return_t insertContinuousEntries(short a1, int a2, TGRAF& a3, short a4, short a5, bool a6, bool a7);
    unknown_return_t insertRest(short a1, int a2, int a3, bool a4);
    unknown_return_t mergeControlledEntries(TGRAF& a1, int a2, bool a3);
    unknown_return_t operator=(TGRAF const& a1);
    unknown_return_t reduceRests(bool a1, bool a2);
    unknown_return_t reduceTuplet(short a1, bool a2, bool a3, short a4, short a5, int& a6, bool& a7, bool& a8);
    unknown_return_t splitTuplet(short a1, bool a2, bool a3, short a4, int a5, int a6, int& a7, int& a8, short& a9);
    unknown_return_t splitTupletNote(short a1, int a2, bool a3, bool a4);
    unknown_return_t stripControlledEntries(TGRAF& a1, int a2);
    unknown_return_t stripFillRests();
    unknown_return_t subSplitTGF(int a1, int a2, bool a3, bool a4, bool a5, bool a6);
};
#pragma pack(pop)

static_assert(sizeof(TGRAF) == 112, "size from allocation evidence");
```
