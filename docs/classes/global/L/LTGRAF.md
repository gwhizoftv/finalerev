# `LTGRAF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 98, constructor 3, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | yes: vtable `0x1028da310`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 103 in 25 file ranges | [127](../../../source-files/127-TGF.CPP.md) (48), [252](../../../source-files/252-ClickGenerator.cpp.md) (12), [588](../../../source-files/588-EDRAW.CPP.md) (6), [630](../../../source-files/630-TRANMASK.CPP.md) (6), [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (5), [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (3), [120](../../../source-files/120-SmartShapeOptions.cpp.md) (2), [226](../../../source-files/226-SEDOER.CPP.md) (2), … |
| Declared in the header | 100 functions; 3 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 4×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×4; read 16×73; write 8×2 | 69 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×6; write 16×2 | 7 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 8×5; write 16×2 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×4; read 16×8 | 10 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×4; write 16×2 | 4 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 8 | write 8×3; write 16×2 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×4 | 3 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1; write 8×3; write 16×2 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0068` | 2 | write 1×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `LTGRAF::~LTGRAF()` | [127](../../../source-files/127-TGF.CPP.md) |
| 1 | function `LTGRAF::~LTGRAF()` | [127](../../../source-files/127-TGF.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002125c0` | `LTGRAF::DoBeamStem(short, short, short, short&, short&, unsigned short, bool&, ENTRYBOUNDRECTS const&, BEAMINFO const&, ENIGMASTATE const&, edraw::Entry_Attached_Table&, EOBJID, edraw::EPageMgr*, edraw::IMTREPORT*, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100212e7c` | `LTGRAF::DrawBeams(ENIGMASTATE const&, short, short, short, BEAMINFO const&, bool, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100229a60` | `LTGRAF::LTGRAF()` | constructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229ba8` | `LTGRAF::LTGRAF(char const*)` | constructor | none | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229cc0` | `LTGRAF::LTGRAF(LTGRAF const&)` | constructor | none | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229d90` | `LTGRAF::~LTGRAF()` | destructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229e98` | `LTGRAF::operator=(LTGRAF const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229efc` | `LTGRAF::GetLastEntry()` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229f50` | `LTGRAF::SearchTGF(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229fa8` | `LTGRAF::Transpose(short, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229fe8` | `LTGRAF::Transpose(int, int, short, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a110` | `LTGRAF::ClearEntryNumbers()` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a16c` | `LTGRAF::ClearNoteIDs()` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a1fc` | `LTGRAF::CalcTotalElapsedDuration() const` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a274` | `LTGRAF::SetupTablature(StaffSpec const&, EKeySig const&, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a724` | `LTGRAF::SetupNoteheadFont(StaffSpec const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a778` | `LTGRAF::SetupNoteheadFont(ENIGMAFONT const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a7e8` | `LTGRAF::SetupShapeNotes(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a854` | `LTGRAF::SetupPercussion(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022a8c0` | `LTGRAF::SetupStaffClefElements(short, StaffSpec const&, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022aa2c` | `LTGRAF::SetupStaffClefHval(unsigned short, short, short, short, EKeySig const&, StaffSpec const&, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022aec4` | `LTGRAF::ShowEntries(unsigned short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022af3c` | `LTGRAF::HideEntries(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022af4c` | `LTGRAF::HideEntries(unsigned short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022afc4` | `LTGRAF::EntryIsInTuplet(short, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b050` | `LTGRAF::HideIgnoredEntries(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b0e4` | `LTGRAF::HasVisibleEntries(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b15c` | `LTGRAF::IgnoreMeasureSplit(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b1e8` | `LTGRAF::ApplyFrameAttributes(short, short, short, TIMESIG const&, EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b32c` | `LTGRAF::ApplyLayerAttributes(short, short, short, int, int, StaffSpec const&, GFHOLD const&, LayerAttributesList const&, EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b8b8` | `LTGRAF::FindEntryAtEdu(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b95c` | `LTGRAF::InitClefs(StaffSpec const&, GFHOLD const&, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022b9e8` | `LTGRAF::InitClefs(short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022ba50` | `LTGRAF::InitClefsFromClefList(short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022bb5c` | `LTGRAF::PrepareForFindEntry(TENTRY const*, int&, bool&, bool&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022bbc0` | `LTGRAF::FindEntryAtElDur(int, bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022bc9c` | `LTGRAF::HitTestTGF(HPOINT const&, bool&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022bcb0` | `LTGRAF::HitTestTGF(int, int, bool&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022c350` | `LTGRAF::PrepareHval(unsigned short, short, short, short, StaffSpec const&, EKeySig const&, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022c7b8` | `LTGRAF::NextEntry(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022c820` | `LTGRAF::FindFirstSelectedEntry(short*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022c8f8` | `LTGRAF::NextEntryVoice(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022c9e8` | `LTGRAF::PrevEntryVoice(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022ca60` | `LTGRAF::FindPreviousAlteration(int, short, short, EKeySig const&, int&, short&, bool&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022cc00` | `LTGRAF::DoesEntryFollow(int, int, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d880` | `LTGRAF::CheckDurationsLegal() const` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d908` | `LTGRAF::GetTupletRecCount() const` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d924` | `LTGRAF::GetTupletRec(int, TupletRec&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022d9b0` | `LTGRAF::ApplyEnharmonicSpelling(EKeySig const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022daf8` | `LTGRAF::ReverseEnharmonicSpelling(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10026d144` | `LTGRAF::FindSylPos(ENIGMASTATE const&, short, int, short, short, int, int, int&, int&, LYRDATA&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [144](../../../source-files/144-edbEntries.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x1002e0e68` | `LTGRAF::hocketting(short, short, short, FRAMEATTS const&, TIMESIG const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1003f46a0` | `LTGRAF::CheckSimpleDuration(int, TIMESIG const&, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x1003f5780` | `LTGRAF::GetEntryFontScaling(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x100444008` | `LTGRAF::DrawNote(ENIGMASTATE const&, EKeySig const&, short, short, Efix32BoundRect*, bool, StaffSpecRangeList const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100444b88` | `LTGRAF::DrawLedgerLines(ENOTE const&, TENTRY const&, ENIGMASTATE const&, NOTEINFO const&, EKeySig const&, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100444f10` | `LTGRAF::SetUnlinkedItemColor(bool, TENTRY const&, short, ENOTE const&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100444ffc` | `LTGRAF::SetPercNoteOutOfRangeColor(bool, bool, TENTRY const&, ENOTE const&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004450e4` | `LTGRAF::SetSelectedItemColor(bool, bool, TENTRY const&, short, bool&, ENOTE const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100445198` | `LTGRAF::DrawNotehead(TENTRY const&, short, bool, egraf::GScaling&, NOTEINFO const&, short, short, short, ENOTE const&, int&, egraf::EOBJDATA&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004455fc` | `LTGRAF::AdjustNoteYPos(TENTRY const&, int&, NOTEINFO const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100445700` | `LTGRAF::DrawNoteheadChar(int, unsigned int, short, int&, int, int, int, ENOTE const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10044590c` | `LTGRAF::DrawTablatureEntry(TENTRY const&, int&, short, int&, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446014` | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446548` | `LTGRAF::SetStrokeExtra(EKeySig const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004465f4` | `LTGRAF::SetStrokeExtra(short, short, EKeySig const&, NoteWidthCache&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10045e340` | `LTGRAF::DrawEntryNotes(ENIGMASTATE const&, EKeySig const&, short, Efix32BoundRect*, bool, Efix32BoundRect*, StaffSpecRangeList const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x100464b28` | `LTGRAF::THRtoGHR(EKeySig const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004a3130` | `LTGRAF::ID_tgfnotes(bool, EKeySig const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004f2050` | `LTGRAF::group_entries(short, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [293](../../../source-files/293-Mixer.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:293` |
| `0x10055bca0` | `LTGRAF::remasktgf(LTGRAF const&, std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x100568b4c` | `LTGRAF::tgf_ENTRY(int, int, EntryUnlinkableItems)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005690fc` | `LTGRAF::ClipFrame() const` | method | `unknown_return_t` **slot** | none | [313](../../../source-files/313-LyricMouse.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005e8e90` | `LTGRAF::ApplyRhythmicNotation(int, int, bool, StaffSpec const&, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x100646478` | `LTGRAF::TgrafRedoSecondsFlags(EKeySig const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100714a10` | `LTGRAF::FlipTie(short, short, short, EKeySig const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100729944` | `LTGRAF::CopyTgrafToScrbList(escrb::ScrbList&, bool, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x1007299c0` | `LTGRAF::TgrafToScrbList(escrb::ScrbList&, int, bool, int, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729d68` | `LTGRAF::RetranscribeTgrafToScrbList(escrb::ScrbList&, bool, int, EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x10075a8d4` | `LTGRAF::ComputeEduPositionsWithPlaceholders(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a930` | `LTGRAF::ComputeEduPositionsWithPlaceholders(FRAMESPEC const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a944` | `LTGRAF::ComputeEduPositions(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b368` | `LTGRAF::UpdateTupletEnd(TupletData const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b3fc` | `LTGRAF::SkipTuplets(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007dba60` | `LTGRAF::SortTuplets()` | method | `unknown_return_t` **slot** | none | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x1009dae00` | `LTGRAF::DrawArticulationsMain(ENIGMASTATE const&, TENTRY const*, STEMTYPE, bool, Efix32BoundRect const*, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, bool, edraw::Entry_Attached_Table&, FinVector<egraf::EOBJDATA>*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009db130` | `LTGRAF::DrawLyricsMain(ENIGMASTATE const&, TENTRY const*, short, bool, FinVector<egraf::EOBJDATA>*, FinVector<LYRICBOUNDRECT>*, edraw::Entry_Attached_Table*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009db210` | `LTGRAF::IsEntrySystemStart(short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009dc4ec` | `LTGRAF::DrawOldTuplets(short, short, short, int, short, BEAMINFO const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009df664` | `LTGRAF::DrawNewTuplets(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e187c` | `LTGRAF::DrawLyrics(ENIGMASTATE const&, TENTRY const*, short, int, bool, FinVector<egraf::EOBJDATA>*, FinVector<LYRICBOUNDRECT>*, edraw::Entry_Attached_Table*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [588](../../../source-files/588-EDRAW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x100a28c00` | `LTGRAF::ClearManualPositioning(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [597](../../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a40afc` | `LTGRAF::CheckEntryTies(int, int, short, short, int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a6a5f4` | `LTGRAF::FindNextAdjacentEntry(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6a670` | `LTGRAF::ContainsNotes() const` | method | `unknown_return_t` **slot** | none | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100ac95d4` | `LTGRAF::rebeam(TIMESIG const&, int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100accf08` | `LTGRAF::tranmask(short, short, unsigned int, short, unsigned short, EKeySig const&, EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd378` | `LTGRAF::Transpose_TGF_Chromatic(int, int, short, short, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd484` | `LTGRAF::mask_ents(unsigned int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd4f4` | `LTGRAF::Transpose_TGF_Diatonic(int, int, short, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acde7c` | `LTGRAF::Transpose_TGF_Percussion(int, int, PercussionTransposeInfo const&, PercussionTransposeResults&, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100aceb40` | `LTGRAF::GHRtoTHR(EKeySig const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ad7694` | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [634](../../../source-files/634-PageSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:634` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LTGRAF.h`.

<!-- header: global/L/LTGRAF.h -->
```cpp
// Draft header for `LTGRAF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LTGRAF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[4];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[12];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[8];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~LTGRAF();  // slot 0
    // Constructors and destructor.
    LTGRAF();
    LTGRAF(char const* a1);
    LTGRAF(LTGRAF const& a1);
    // Methods.
    unknown_return_t AdjustNoteYPos(TENTRY const& a1, int& a2, NOTEINFO const& a3) const;
    unknown_return_t AdjustYPosForRhythmicNote(TENTRY const& a1, int& a2) const;
    unknown_return_t ApplyEnharmonicSpelling(EKeySig const& a1);
    unknown_return_t ApplyFrameAttributes(short a1, short a2, short a3, TIMESIG const& a4, EKeySig const& a5, bool a6);
    unknown_return_t ApplyLayerAttributes(short a1, short a2, short a3, int a4, int a5, StaffSpec const& a6, GFHOLD const& a7, LayerAttributesList const& a8, EKeySig const& a9, bool a10);
    unknown_return_t ApplyRhythmicNotation(int a1, int a2, bool a3, StaffSpec const& a4, EKeySig const& a5);
    unknown_return_t CalcTotalElapsedDuration() const;
    unknown_return_t CheckDurationsLegal() const;
    unknown_return_t CheckEntryTies(int a1, int a2, short a3, short a4, int a5, unsigned short a6);
    unknown_return_t CheckSimpleDuration(int a1, TIMESIG const& a2, short a3, bool a4) const;
    unknown_return_t ClearEntryNumbers();
    unknown_return_t ClearManualPositioning(bool a1, bool a2);
    unknown_return_t ClearNoteIDs();
    unknown_return_t ClipFrame() const;
    unknown_return_t ComputeEduPositions(int a1, bool a2);
    unknown_return_t ComputeEduPositionsWithPlaceholders(FRAMESPEC const& a1, bool a2);
    unknown_return_t ComputeEduPositionsWithPlaceholders(short a1, bool a2);
    unknown_return_t ContainsNotes() const;
    unknown_return_t CopyTgrafToScrbList(escrb::ScrbList& a1, bool a2, EKeySig const& a3) const;
    unknown_return_t DoBeamStem(short a1, short a2, short a3, short& a4, short& a5, unsigned short a6, bool& a7, ENTRYBOUNDRECTS const& a8, BEAMINFO const& a9, ENIGMASTATE const& a10, edraw::Entry_Attached_Table& a11, EOBJID a12, edraw::EPageMgr* a13, edraw::IMTREPORT* a14, double a15, bool a16);
    unknown_return_t DoesEntryFollow(int a1, int a2, short a3, short a4, bool a5);
    // LTGRAF::DrawArticulationsMain(ENIGMASTATE const&, TENTRY const*, STEMTYPE, bool, Efix32BoundRect const*, std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>> const&, Efix32BoundRect const&, Efix32BoundRect const&, FinVector<Efix32BoundRect> const&, FinVector<Efix32BoundRect> const&, std::__1::pair<double, double> const&, bool, bool, bool, edraw::Entry_Attached_Table&, FinVector<egraf::EOBJDATA>*) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t DrawBeams(ENIGMASTATE const& a1, short a2, short a3, short a4, BEAMINFO const& a5, bool a6, TIMESIG const& a7);
    unknown_return_t DrawEntryNotes(ENIGMASTATE const& a1, EKeySig const& a2, short a3, Efix32BoundRect* a4, bool a5, Efix32BoundRect* a6, StaffSpecRangeList const* a7) const;
    unknown_return_t DrawLedgerLines(ENOTE const& a1, TENTRY const& a2, ENIGMASTATE const& a3, NOTEINFO const& a4, EKeySig const& a5, int a6, int a7) const;
    // LTGRAF::DrawLyrics(ENIGMASTATE const&, TENTRY const*, short, int, bool, FinVector<egraf::EOBJDATA>*, FinVector<LYRICBOUNDRECT>*, edraw::Entry_Attached_Table*) const: not declared because `FinVector` is used with inconsistent template arguments.
    // LTGRAF::DrawLyricsMain(ENIGMASTATE const&, TENTRY const*, short, bool, FinVector<egraf::EOBJDATA>*, FinVector<LYRICBOUNDRECT>*, edraw::Entry_Attached_Table*) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t DrawNewTuplets(short a1, short a2, short a3);
    unknown_return_t DrawNote(ENIGMASTATE const& a1, EKeySig const& a2, short a3, short a4, Efix32BoundRect* a5, bool a6, StaffSpecRangeList const* a7) const;
    unknown_return_t DrawNotehead(TENTRY const& a1, short a2, bool a3, egraf::GScaling& a4, NOTEINFO const& a5, short a6, short a7, short a8, ENOTE const& a9, int& a10, egraf::EOBJDATA& a11, int a12) const;
    unknown_return_t DrawNoteheadChar(int a1, unsigned int a2, short a3, int& a4, int a5, int a6, int a7, ENOTE const& a8) const;
    unknown_return_t DrawOldTuplets(short a1, short a2, short a3, int a4, short a5, BEAMINFO const* a6, bool a7);
    unknown_return_t DrawTablatureEntry(TENTRY const& a1, int& a2, short a3, int& a4, int a5, int a6) const;
    unknown_return_t EntryIsInTuplet(short a1, short* a2) const;
    unknown_return_t FindEntryAtEdu(int a1, bool a2) const;
    unknown_return_t FindEntryAtElDur(int a1, bool a2, bool a3, short a4);
    unknown_return_t FindFirstSelectedEntry(short* a1);
    unknown_return_t FindNextAdjacentEntry(short a1) const;
    unknown_return_t FindPreviousAlteration(int a1, short a2, short a3, EKeySig const& a4, int& a5, short& a6, bool& a7, bool a8) const;
    unknown_return_t FindSylPos(ENIGMASTATE const& a1, short a2, int a3, short a4, short a5, int a6, int a7, int& a8, int& a9, LYRDATA& a10) const;
    unknown_return_t FlipTie(short a1, short a2, short a3, EKeySig const& a4, short a5, short a6);
    unknown_return_t GHRtoTHR(EKeySig const& a1);
    unknown_return_t GetEntryFontScaling(short a1) const;
    unknown_return_t GetLastEntry();
    unknown_return_t GetTupletRec(int a1, TupletRec& a2) const;
    unknown_return_t GetTupletRecCount() const;
    unknown_return_t HasVisibleEntries(int a1, int a2) const;
    unknown_return_t HideEntries(int a1, int a2);
    unknown_return_t HideEntries(unsigned short a1, int a2, int a3);
    unknown_return_t HideIgnoredEntries(int a1, int a2);
    unknown_return_t HitTestTGF(HPOINT const& a1, bool& a2, bool a3) const;
    unknown_return_t HitTestTGF(int a1, int a2, bool& a3, bool a4) const;
    unknown_return_t ID_tgfnotes(bool a1, EKeySig const* a2);
    unknown_return_t IgnoreMeasureSplit(short a1, short a2, bool a3);
    unknown_return_t InitClefs(StaffSpec const& a1, GFHOLD const& a2, int a3, int a4);
    unknown_return_t InitClefs(short a1, int a2, int a3);
    unknown_return_t InitClefsFromClefList(short a1, int a2, int a3);
    unknown_return_t IsEntrySystemStart(short a1, short a2, short a3, short a4) const;
    unknown_return_t NextEntry(short a1) const;
    unknown_return_t NextEntryVoice(short a1) const;
    unknown_return_t PrepareForFindEntry(TENTRY const* a1, int& a2, bool& a3, bool& a4, short& a5);
    unknown_return_t PrepareHval(unsigned short a1, short a2, short a3, short a4, StaffSpec const& a5, EKeySig const& a6, int a7, int a8, int a9);
    unknown_return_t PrevEntryVoice(short a1) const;
    unknown_return_t RetranscribeTgrafToScrbList(escrb::ScrbList& a1, bool a2, int a3, EKeySig const& a4) const;
    unknown_return_t ReverseEnharmonicSpelling(short a1, short a2);
    unknown_return_t ScaleEntryPositions(int a1, int a2, TIMESIG const& a3, bool a4, MS_POSMODE a5, short a6, int a7, int a8, bool a9);
    unknown_return_t SearchTGF(int a1);
    unknown_return_t SetPercNoteOutOfRangeColor(bool a1, bool a2, TENTRY const& a3, ENOTE const& a4, bool& a5) const;
    unknown_return_t SetSelectedItemColor(bool a1, bool a2, TENTRY const& a3, short a4, bool& a5, ENOTE const& a6) const;
    unknown_return_t SetStrokeExtra(EKeySig const& a1);
    unknown_return_t SetStrokeExtra(short a1, short a2, EKeySig const& a3, NoteWidthCache& a4);
    unknown_return_t SetUnlinkedItemColor(bool a1, TENTRY const& a2, short a3, ENOTE const& a4, bool& a5) const;
    unknown_return_t SetupNoteheadFont(ENIGMAFONT const& a1, int a2, int a3);
    unknown_return_t SetupNoteheadFont(StaffSpec const& a1, int a2, int a3);
    unknown_return_t SetupPercussion(int a1, int a2);
    unknown_return_t SetupShapeNotes(int a1, int a2);
    unknown_return_t SetupStaffClefElements(short a1, StaffSpec const& a2, int a3, int a4, int a5);
    unknown_return_t SetupStaffClefHval(unsigned short a1, short a2, short a3, short a4, EKeySig const& a5, StaffSpec const& a6, int a7, int a8, int a9);
    unknown_return_t SetupTablature(StaffSpec const& a1, EKeySig const& a2, short a3, int a4, int a5);
    unknown_return_t ShowEntries(unsigned short a1, int a2, int a3);
    unknown_return_t SkipTuplets(int a1) const;
    unknown_return_t SortTuplets();
    unknown_return_t THRtoGHR(EKeySig const& a1);
    unknown_return_t TgrafRedoSecondsFlags(EKeySig const& a1);
    unknown_return_t TgrafToScrbList(escrb::ScrbList& a1, int a2, bool a3, int a4, EKeySig const& a5) const;
    unknown_return_t Transpose(int a1, int a2, short a3, bool a4, EKeySig const& a5, EKeySig const& a6, bool a7, bool a8);
    unknown_return_t Transpose(short a1, bool a2, EKeySig const& a3, EKeySig const& a4, bool a5, bool a6);
    unknown_return_t Transpose_TGF_Chromatic(int a1, int a2, short a3, short a4, bool a5, EKeySig const& a6, EKeySig const& a7, bool a8, bool a9);
    unknown_return_t Transpose_TGF_Diatonic(int a1, int a2, short a3, EKeySig const& a4, EKeySig const& a5, bool a6, bool a7);
    unknown_return_t Transpose_TGF_Percussion(int a1, int a2, PercussionTransposeInfo const& a3, PercussionTransposeResults& a4, bool a5, EKeySig const& a6, EKeySig const& a7, bool a8, bool a9);
    unknown_return_t UpdateTupletEnd(TupletData const& a1, short a2);
    unknown_return_t group_entries(short a1, bool& a2) const;
    unknown_return_t hocketting(short a1, short a2, short a3, FRAMEATTS const& a4, TIMESIG const& a5);
    unknown_return_t mask_ents(unsigned int a1, unsigned short a2);
    unknown_return_t operator=(LTGRAF const& a1);
    unknown_return_t rebeam(TIMESIG const& a1, int a2, int a3, bool a4, bool a5);
    unknown_return_t remasktgf(LTGRAF const& a1, std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>* a2);
    unknown_return_t tgf_ENTRY(int a1, int a2, EntryUnlinkableItems a3);
    unknown_return_t tranmask(short a1, short a2, unsigned int a3, short a4, unsigned short a5, EKeySig const& a6, EKeySig const& a7, bool a8);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LTGRAF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(LTGRAF, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
