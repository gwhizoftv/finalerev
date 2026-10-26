# `TENTRY`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 109, constructor 7, destructor 2, operator 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 408 bytes (exact) | `std::vector<TENTRY>` holds `SIZE_MAX / 408` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 116 in 23 file ranges | [259](../../../source-files/259-GFHoldMarkup.cpp.md) (70), [266](../../../source-files/266-NoteAlterMarkup.cpp.md) (8), [125](../../../source-files/125-PINTPROC.CPP.md) (5), [252](../../../source-files/252-ClickGenerator.cpp.md) (4), [630](../../../source-files/630-TRANMASK.CPP.md) (4), [120](../../../source-files/120-SmartShapeOptions.cpp.md) (3), [103](../../../source-files/103-TGraphicMarkup.cpp.md) (2), [275](../../../source-files/275-MMROTS.CPP.md) (2), … |
| Declared in the header | 115 functions; 1 commented out with a reason | |
| Fields | 48 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×55; write 4×1; write 8×1; write 16×5 | 38 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×1; write 8×1 | 3 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | read 4×2; read 8×4; write 4×1; write 8×1 | 8 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 2×1; write 2×2; write 4×3; write 8×2 | 8 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | read 2×28; write 2×2; write 8×1; write 16×2 | 20 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×34; write 2×2 | 9 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | read 1×12; read 4×49; read 8×1; write 4×23 | 44 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 2 | read 2×16; write 2×8; write 4×1 | 10 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×68; write 2×5; write 16×1 | 49 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1; write 32×1 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00ac` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00f4` | 8 | write 8×5 | 5 | `int64_t` **slot** | `field_0x00f4` **slot** | observed accesses |
| `0x00fc` | 2 | read 2×3; write 2×7 | 8 | `int16_t` **slot** | `field_0x00fc` **slot** | observed accesses |
| `0x0100` | 4 | read 4×18; write 4×1; write 16×2; write 32×5 | 12 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0104` | 4 | read 4×18; write 4×1 | 5 | `int32_t` **slot** | `field_0x0104` **slot** | observed accesses |
| `0x0108` | 4 | read 4×19; write 4×9 | 3 | `int32_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x010c` | 4 | read 4×11; write 4×6 | 3 | `int32_t` **slot** | `field_0x010c` **slot** | observed accesses |
| `0x0110` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0112` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0112` **slot** | observed accesses |
| `0x0114` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0114` **slot** | observed accesses |
| `0x0118` | 4 | read 4×14 | 10 | `int32_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x011c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x011c` **slot** | observed accesses |
| `0x0120` | 2 | write 1×1; write 2×5 | 6 | `int16_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0124` | 2 | read 2×1; write 2×2; write 4×3 | 6 | `int16_t` **slot** | `field_0x0124` **slot** | observed accesses |
| `0x0126` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0126` **slot** | observed accesses |
| `0x0128` | 2 | read 2×1; write 2×4; write 8×1 | 6 | `int16_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x012a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x012a` **slot** | observed accesses |
| `0x012c` | 4 | read 4×1; write 4×4 | 5 | `int32_t` **slot** | `field_0x012c` **slot** | observed accesses |
| `0x0130` | 2 | write 2×5 | 5 | `int16_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0138` | 8 | read 8×15; write 8×5 | 10 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x0140` | 8 | read 8×9; write 8×6 | 9 | `int64_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 8 | read 8×12; write 8×8 | 10 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 8 | read 8×13; write 8×8 | 8 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0168` | 4 | read 4×5; write 4×5 | 7 | `int32_t` **slot** | `field_0x0168` **slot** | observed accesses |
| `0x0174` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0174` **slot** | observed accesses |
| `0x0178` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0178` **slot** | observed accesses |
| `0x017c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x017c` **slot** | observed accesses |
| `0x0180` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0180` **slot** | observed accesses |
| `0x0184` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0184` **slot** | observed accesses |
| `0x0188` | 8 | read 4×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x0190` | 2 | read 2×7; write 2×8; write 8×5 | 12 | `int16_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x0192` | 2 | read 2×9; write 2×7 | 8 | `int16_t` **slot** | `field_0x0192` **slot** | observed accesses |
| `0x0194` | 1 | write 1×5 | 5 | `uint8_t` **slot** | `field_0x0194` **slot** | observed accesses |
| `0x0195` | 1 | read 1×2; write 1×5 | 5 | `uint8_t` **slot** | `field_0x0195` **slot** | observed accesses |
| `0x0196` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0196` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001cb47c` | `TENTRY::DrawFlag(FinVector<Efix32BoundRect>&, FinVector<Efix32BoundRect>&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x1001cbdd4` | `TENTRY::CreateTGFNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [103](../../../source-files/103-TGraphicMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:103` |
| `0x100214ea8` | `TENTRY::IsFlatBeams() const` | method | `unknown_return_t` **slot** | none | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10021644c` | `TENTRY::CheckBeamStart(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10021653c` | `TENTRY::DoSecBeamBreak(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [120](../../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x100225208` | `TENTRY::FindNote(short, EKeySig const&, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../../source-files/125-PINTPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002252b8` | `TENTRY::FindNote(short, EKeySig const&, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../../source-files/125-PINTPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100225374` | `TENTRY::FindTabNote(short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [125](../../../source-files/125-PINTPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x100225430` | `TENTRY::FindPercussionNote(short, EKeySig const&, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [125](../../../source-files/125-PINTPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002254e0` | `TENTRY::FindPercussionNote(unsigned short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [125](../../../source-files/125-PINTPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:125` |
| `0x1002e1554` | `TENTRY::preflag(BEAMINFO const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1003914e8` | `TENTRY::substem(ENIGMASTATE const&, double, double, int, int, STEMTYPE, int, Efix32BoundRect*, Efix32BoundRect*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [211](../../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003cb838` | `TENTRY::RotateNotesAtScaleDegree(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ea038` | `TENTRY::GetHighLowNotes(short&, short&, FETCH_TCD_PARAMS const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [225](../../../source-files/225-PlaybackOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:225` |
| `0x1003f4218` | `TENTRY::PlayNotesOnEntry(short, short, short, EKeySig const&, StaffSpec const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x10044666c` | `TENTRY::set_STROKES(EKeySig const&, NoteWidthCache&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004467cc` | `TENTRY::GetNoteInfo(EKeySig const&, NoteWidthCache&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446e0c` | `TENTRY::GetNoteheadChar() const` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446f74` | `TENTRY::UpdateNoteStemInfo()` | method | `unknown_return_t` **slot** | none | [252](../../../source-files/252-ClickGenerator.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004525e0` | `TENTRY::TENTRY()` | constructor | none | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004526a8` | `TENTRY::TENTRY(TENTRY const&)` | constructor | none | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452a8c` | `TENTRY::TENTRY(HENTRY const&)` | constructor | none | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452b98` | `TENTRY::CopyEnotesFromHentry(HENTRY const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452c2c` | `TENTRY::TENTRY(char const*)` | constructor | none | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452cd0` | `TENTRY::~TENTRY()` | destructor | none | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452d60` | `TENTRY::operator=(HENTRY const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452e84` | `TENTRY::FreeNoteInfo()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100452ee4` | `TENTRY::operator=(TENTRY const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004533b8` | `TENTRY::Clear()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004534d8` | `TENTRY::SetNumNotes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453818` | `TENTRY::AllocNoteInfo()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004538f4` | `TENTRY::AllocOldNoteIDs()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453954` | `TENTRY::AllocTabNoteInfo()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004539f4` | `TENTRY::AllocSplitInfo()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b04` | `TENTRY::SetEduPos(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b0c` | `TENTRY::CountNotes() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b34` | `TENTRY::SetStaffLocation(short, StaffLocation)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b58` | `TENTRY::GetStaffLocation(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b6c` | `TENTRY::SetStemReversalLine(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b74` | `TENTRY::SetClefMidLine(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453b7c` | `TENTRY::SetOldNoteInfo(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453ba4` | `TENTRY::GetOldNoteInfo(short, short&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453be4` | `TENTRY::SetTemp(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453bec` | `TENTRY::GetTemp() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453bf4` | `TENTRY::SetSplitInfo(int, TENTRY const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453db8` | `TENTRY::GetNoteOffset(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453df8` | `TENTRY::CopyTGFNote(short, TENTRY const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453e9c` | `TENTRY::SetSpellEnharmonically(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453ecc` | `TENTRY::GetSpellEnharmonically(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453f54` | `TENTRY::SetWasSpellEnharmonically(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453f78` | `TENTRY::GetWasSpellEnharmonically(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100453f9c` | `TENTRY::DeleteTGFNote(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454224` | `TENTRY::ClearEnharmonicSpelling(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004542cc` | `TENTRY::SetNoteSelected(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454340` | `TENTRY::GetNoteSelected(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454388` | `TENTRY::GetRestSelected() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004543b4` | `TENTRY::SetRestSelected(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454414` | `TENTRY::GetAllNotesSelected() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454478` | `TENTRY::SetAllNotesSelected(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004544f4` | `TENTRY::CountNotesSelected() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004545c4` | `TENTRY::GetAnyNoteOrRestSelected() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454668` | `TENTRY::SortNotes(FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454adc` | `TENTRY::AlterTabNoteFretNumber(short, short, FCFretInst, EKeySig const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454c00` | `TENTRY::SetTabNoteFretNumber(short, short, bool, FCFretInst, EKeySig const&, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454d18` | `TENTRY::RestToNote(short, short, int, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100454ff4` | `TENTRY::NoteToRest()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045505c` | `TENTRY::MakeRest(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004550d4` | `TENTRY::ToggleGraceNote()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455250` | `TENTRY::SetSpellEnharmonicallyOff(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004552ac` | `TENTRY::ToggleSpellEnharmonically(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045540c` | `TENTRY::AdjustDrawFlagsForHiddenEntry()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455450` | `TENTRY::AdjustDrawFlagsForHiddenRest(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004554a0` | `TENTRY::SetShowFlags(StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455520` | `TENTRY::HasRestBeenVerticallyAdjusted(EKeySig const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455568` | `TENTRY::GetPercent() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004555c4` | `TENTRY::HasValidStem() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004555f8` | `TENTRY::CalcNoteheadsRectTopAndBottomEdges(double, double, double&, double&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045568c` | `TENTRY::GetTopAndBotNoteheadOffsets(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455708` | `TENTRY::CalcNoteheadRect(int, double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455850` | `TENTRY::CalcStemEndOffsetByArtics(double, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455a30` | `TENTRY::GetHorzStemPosForStemDirectionEfix32(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455a64` | `TENTRY::HasCustomStem(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455a84` | `TENTRY::ModifyStemEndToAvoidArtics(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455b7c` | `TENTRY::EntryHasOnStemArtic(bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455c9c` | `TENTRY::CalcStemEndOffsetByArticsForFlagOrStem(bool, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455cfc` | `TENTRY::CalcFlagInnerEdge(double, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455db0` | `TENTRY::CalcNumOfFlags(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100455dec` | `TENTRY::CalcFirstFlagBoundingRect(double, bool, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10045612c` | `TENTRY::CalcFlagHoistHeight(EDRECT, bool, int, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x10047e618` | `TENTRY::HighUpstem(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047e71c` | `TENTRY::LowDownstem(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047e7e8` | `TENTRY::LowUpstem(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047e8bc` | `TENTRY::HighDownstem(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047e9c4` | `TENTRY::HighNote(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047ea60` | `TENTRY::LowNote(int&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047ead8` | `TENTRY::adjstemhi() const` | method | `unknown_return_t` **slot** | none | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x10047ec04` | `TENTRY::adjstemlo() const` | method | `unknown_return_t` **slot** | none | [266](../../../source-files/266-NoteAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:266` |
| `0x100480114` | `TENTRY::calcstem()` | method | `unknown_return_t` **slot** | none | [267](../../../source-files/267-PlaybackRouteNameMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:267` |
| `0x1004a3200` | `TENTRY::ID_tgfentry(bool, EKeySig const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a35b0` | `TENTRY::FindNoteID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004efa40` | `TENTRY::AddNote(short, short, EKeySig const&, unsigned short&, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [292](../../../source-files/292-FrameSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:292` |
| `0x1005ea1f0` | `TENTRY::GetTEntryNote(short, TENTRY_ENOTE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005ea260` | `TENTRY::SetTEntryNote(short, TENTRY_ENOTE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [338](../../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x100634e00` | `TENTRY::allcross() const` | method | `unknown_return_t` **slot** | none | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |
| `0x1006464f0` | `TENTRY::RedoSecondsFlags(EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064656c` | `TENTRY::SetSecondsFlags(FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100715900` | `TENTRY::DeleteNote(short, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x1007159e0` | `TENTRY::UnfloatFloatingRest(short, short, short, EKeySig const&, StaffSpec const*, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [426](../../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10099c694` | `TENTRY::DrawRest(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [577](../../../source-files/577-KeyMapMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:577` |
| `0x10099f2fc` | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [578](../../../source-files/578-CHROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x100a777bc` | `TENTRY::SaveTENTRY(int, int, int, EntryUnlinkableItems) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [611](../../../source-files/611-BookmarkMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:611` |
| `0x100acbf28` | `TENTRY::CalcNoteVertPos(unsigned short, short, short, short, short, int, StaffSpec const&, EKeySig const&, short*, StaffLocation*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acd078` | `TENTRY::Transpose_TENTRY_Diatonic(short, EKeySig const&, EKeySig const&, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acd5e0` | `TENTRY::CopyNote(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acda28` | `TENTRY::Transpose_TENTRY_Chromatic(short, short, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acdf70` | `TENTRY::Transpose_TENTRY_Percussion(PercussionTransposeInfo const&, PercussionTransposeResults&, bool, EKeySig const&, EKeySig const&, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0eb0` | `TENTRY::selEntNum` | ≤ 4 | `__DATA,__common` |
| `0x102bc0eb4` | `TENTRY::selNotes` | ≤ 4 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TENTRY.h`.

<!-- header: global/T/TENTRY.h -->
```cpp
// Draft header for `TENTRY`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TENTRY {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    uint8_t unknown_0x0020[64];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    uint8_t unknown_0x0074[56];
    int64_t field_0x00ac;  // +0xac, 8 bytes, observed accesses
    uint8_t unknown_0x00b4[64];
    int64_t field_0x00f4;  // +0xf4, 8 bytes, observed accesses
    int16_t field_0x00fc;  // +0xfc, 2 bytes, observed accesses
    uint8_t unknown_0x00fe[2];
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    int32_t field_0x0104;  // +0x104, 4 bytes, observed accesses
    int32_t field_0x0108;  // +0x108, 4 bytes, observed accesses
    int32_t field_0x010c;  // +0x10c, 4 bytes, observed accesses
    int16_t field_0x0110;  // +0x110, 2 bytes, observed accesses
    int16_t field_0x0112;  // +0x112, 2 bytes, observed accesses
    int32_t field_0x0114;  // +0x114, 4 bytes, observed accesses
    int32_t field_0x0118;  // +0x118, 4 bytes, observed accesses
    int32_t field_0x011c;  // +0x11c, 4 bytes, observed accesses
    int16_t field_0x0120;  // +0x120, 2 bytes, observed accesses
    uint8_t unknown_0x0122[2];
    int16_t field_0x0124;  // +0x124, 2 bytes, observed accesses
    int16_t field_0x0126;  // +0x126, 2 bytes, observed accesses
    int16_t field_0x0128;  // +0x128, 2 bytes, observed accesses
    int16_t field_0x012a;  // +0x12a, 2 bytes, observed accesses
    int32_t field_0x012c;  // +0x12c, 4 bytes, observed accesses
    int16_t field_0x0130;  // +0x130, 2 bytes, observed accesses
    uint8_t unknown_0x0132[6];
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    int64_t field_0x0140;  // +0x140, 8 bytes, observed accesses
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    uint8_t unknown_0x0158[16];
    int32_t field_0x0168;  // +0x168, 4 bytes, observed accesses
    uint8_t unknown_0x016c[8];
    int32_t field_0x0174;  // +0x174, 4 bytes, observed accesses
    int32_t field_0x0178;  // +0x178, 4 bytes, observed accesses
    int32_t field_0x017c;  // +0x17c, 4 bytes, observed accesses
    int32_t field_0x0180;  // +0x180, 4 bytes, observed accesses
    int32_t field_0x0184;  // +0x184, 4 bytes, observed accesses
    int64_t field_0x0188;  // +0x188, 8 bytes, observed accesses
    int16_t field_0x0190;  // +0x190, 2 bytes, observed accesses
    int16_t field_0x0192;  // +0x192, 2 bytes, observed accesses
    uint8_t field_0x0194;  // +0x194, 1 bytes, observed accesses
    uint8_t field_0x0195;  // +0x195, 1 bytes, observed accesses
    int16_t field_0x0196;  // +0x196, 2 bytes, observed accesses
    // Constructors and destructor.
    TENTRY();
    TENTRY(TENTRY const& a1);
    TENTRY(HENTRY const& a1);
    TENTRY(char const* a1);
    ~TENTRY();
    // Methods.
    unknown_return_t AddNote(short a1, short a2, EKeySig const& a3, unsigned short& a4, short* a5);
    unknown_return_t AdjustDrawFlagsForHiddenEntry();
    unknown_return_t AdjustDrawFlagsForHiddenRest(bool a1);
    unknown_return_t AllocNoteInfo();
    unknown_return_t AllocOldNoteIDs();
    unknown_return_t AllocSplitInfo();
    unknown_return_t AllocTabNoteInfo();
    unknown_return_t AlterTabNoteFretNumber(short a1, short a2, FCFretInst a3, EKeySig const& a4, unsigned short a5);
    unknown_return_t CalcFirstFlagBoundingRect(double a1, bool a2, int a3) const;
    unknown_return_t CalcFlagHoistHeight(EDRECT a1, bool a2, int a3, double a4);
    unknown_return_t CalcFlagInnerEdge(double a1, bool a2) const;
    unknown_return_t CalcNoteVertPos(unsigned short a1, short a2, short a3, short a4, short a5, int a6, StaffSpec const& a7, EKeySig const& a8, short* a9, StaffLocation* a10) const;
    unknown_return_t CalcNoteheadRect(int a1, double a2, double a3) const;
    unknown_return_t CalcNoteheadsRectTopAndBottomEdges(double a1, double a2, double& a3, double& a4) const;
    unknown_return_t CalcNumOfFlags(int a1);
    unknown_return_t CalcStemEndOffsetByArtics(double a1, bool a2) const;
    unknown_return_t CalcStemEndOffsetByArticsForFlagOrStem(bool a1, double a2) const;
    unknown_return_t CheckBeamStart(short a1) const;
    unknown_return_t Clear();
    unknown_return_t ClearEnharmonicSpelling(int a1);
    unknown_return_t CopyEnotesFromHentry(HENTRY const& a1);
    unknown_return_t CopyNote(short a1, short a2);
    unknown_return_t CopyTGFNote(short a1, TENTRY const& a2, short a3);
    unknown_return_t CountNotes() const;
    unknown_return_t CountNotesSelected() const;
    unknown_return_t CreateTGFNote(short a1);
    unknown_return_t DeleteNote(short a1, EKeySig const& a2);
    unknown_return_t DeleteTGFNote(short a1, bool a2, bool a3);
    unknown_return_t DoSecBeamBreak(int a1) const;
    // TENTRY::DrawFlag(FinVector<Efix32BoundRect>&, FinVector<Efix32BoundRect>&, bool): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t DrawRest(int a1, bool a2) const;
    unknown_return_t DrawStem(double a1, double a2, double a3, bool a4, STEMTYPE a5) const;
    unknown_return_t EntryHasOnStemArtic(bool a1, bool a2) const;
    unknown_return_t FindNote(short a1, EKeySig const& a2, short* a3);
    unknown_return_t FindNote(short a1, EKeySig const& a2, short* a3) const;
    unknown_return_t FindNoteID(short a1) const;
    unknown_return_t FindPercussionNote(short a1, EKeySig const& a2, short* a3);
    unknown_return_t FindPercussionNote(unsigned short a1, short* a2);
    unknown_return_t FindTabNote(short a1, short* a2);
    unknown_return_t FreeNoteInfo();
    unknown_return_t GetAllNotesSelected() const;
    unknown_return_t GetAnyNoteOrRestSelected() const;
    unknown_return_t GetHighLowNotes(short& a1, short& a2, FETCH_TCD_PARAMS const& a3) const;
    unknown_return_t GetHorzStemPosForStemDirectionEfix32(bool a1) const;
    unknown_return_t GetNoteInfo(EKeySig const& a1, NoteWidthCache& a2);
    unknown_return_t GetNoteOffset(short a1) const;
    unknown_return_t GetNoteSelected(short a1) const;
    unknown_return_t GetNoteheadChar() const;
    unknown_return_t GetOldNoteInfo(short a1, short& a2, int& a3) const;
    unknown_return_t GetPercent() const;
    unknown_return_t GetRestSelected() const;
    unknown_return_t GetSpellEnharmonically(short a1, bool a2) const;
    unknown_return_t GetStaffLocation(short a1) const;
    unknown_return_t GetTEntryNote(short a1, TENTRY_ENOTE& a2) const;
    unknown_return_t GetTemp() const;
    unknown_return_t GetTopAndBotNoteheadOffsets(int& a1, int& a2) const;
    unknown_return_t GetWasSpellEnharmonically(short a1) const;
    unknown_return_t HasCustomStem(bool a1) const;
    unknown_return_t HasRestBeenVerticallyAdjusted(EKeySig const& a1) const;
    unknown_return_t HasValidStem() const;
    unknown_return_t HighDownstem(int& a1) const;
    unknown_return_t HighNote(int& a1) const;
    unknown_return_t HighUpstem(int& a1) const;
    unknown_return_t ID_tgfentry(bool a1, EKeySig const* a2);
    unknown_return_t IsFlatBeams() const;
    unknown_return_t LowDownstem(int& a1) const;
    unknown_return_t LowNote(int& a1) const;
    unknown_return_t LowUpstem(int& a1) const;
    unknown_return_t MakeRest(bool a1);
    unknown_return_t ModifyStemEndToAvoidArtics(bool a1);
    unknown_return_t NoteToRest();
    unknown_return_t PlayNotesOnEntry(short a1, short a2, short a3, EKeySig const& a4, StaffSpec const& a5) const;
    unknown_return_t RedoSecondsFlags(EKeySig const& a1, bool a2);
    unknown_return_t RestToNote(short a1, short a2, int a3, EKeySig const& a4);
    unknown_return_t RotateNotesAtScaleDegree(short a1);
    unknown_return_t SaveTENTRY(int a1, int a2, int a3, EntryUnlinkableItems a4) const;
    unknown_return_t SetAllNotesSelected(bool a1) const;
    unknown_return_t SetClefMidLine(short a1);
    unknown_return_t SetEduPos(int a1, bool a2);
    unknown_return_t SetNoteSelected(short a1, bool a2) const;
    unknown_return_t SetNumNotes(short a1);
    unknown_return_t SetOldNoteInfo(short a1, short a2, int a3);
    unknown_return_t SetRestSelected(bool a1) const;
    unknown_return_t SetSecondsFlags(FETCH_TCD_PARAMS const& a1);
    unknown_return_t SetShowFlags(StaffSpec const& a1);
    unknown_return_t SetSpellEnharmonically(short a1, bool a2);
    unknown_return_t SetSpellEnharmonicallyOff(short a1, bool a2);
    unknown_return_t SetSplitInfo(int a1, TENTRY const& a2);
    unknown_return_t SetStaffLocation(short a1, StaffLocation a2);
    unknown_return_t SetStemReversalLine(int a1);
    unknown_return_t SetTEntryNote(short a1, TENTRY_ENOTE& a2);
    unknown_return_t SetTabNoteFretNumber(short a1, short a2, bool a3, FCFretInst a4, EKeySig const& a5, unsigned short a6);
    unknown_return_t SetTemp(int a1);
    unknown_return_t SetWasSpellEnharmonically(short a1, bool a2);
    unknown_return_t SortNotes(FETCH_TCD_PARAMS const& a1);
    unknown_return_t ToggleGraceNote();
    unknown_return_t ToggleSpellEnharmonically(short a1, bool a2, bool a3);
    unknown_return_t Transpose_TENTRY_Chromatic(short a1, short a2, bool a3, EKeySig const& a4, EKeySig const& a5, bool a6, bool a7);
    unknown_return_t Transpose_TENTRY_Diatonic(short a1, EKeySig const& a2, EKeySig const& a3, bool a4, bool a5, bool a6);
    unknown_return_t Transpose_TENTRY_Percussion(PercussionTransposeInfo const& a1, PercussionTransposeResults& a2, bool a3, EKeySig const& a4, EKeySig const& a5, bool a6, bool a7);
    unknown_return_t UnfloatFloatingRest(short a1, short a2, short a3, EKeySig const& a4, StaffSpec const* a5, short a6, bool a7);
    unknown_return_t UpdateNoteStemInfo();
    unknown_return_t adjstemhi() const;
    unknown_return_t adjstemlo() const;
    unknown_return_t allcross() const;
    unknown_return_t calcstem();
    unknown_return_t operator=(HENTRY const& a1);
    unknown_return_t operator=(TENTRY const& a1);
    unknown_return_t preflag(BEAMINFO const& a1, bool a2) const;
    unknown_return_t set_STROKES(EKeySig const& a1, NoteWidthCache& a2);
    unknown_return_t substem(ENIGMASTATE const& a1, double a2, double a3, int a4, int a5, STEMTYPE a6, int a7, Efix32BoundRect* a8, Efix32BoundRect* a9) const;
    // Static members.
    static int32_t selEntNum;  // 4 bytes at most, at `0x102bc0eb0`
    static int32_t selNotes;  // 4 bytes at most, at `0x102bc0eb4`
};
#pragma pack(pop)

static_assert(sizeof(TENTRY) == 408, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TENTRY, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TENTRY, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TENTRY, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TENTRY, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(TENTRY, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(TENTRY, field_0x00f4) == 0xf4, "");
static_assert(__builtin_offsetof(TENTRY, field_0x00fc) == 0xfc, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0104) == 0x104, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(TENTRY, field_0x010c) == 0x10c, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0112) == 0x112, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0114) == 0x114, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(TENTRY, field_0x011c) == 0x11c, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0124) == 0x124, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0126) == 0x126, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(TENTRY, field_0x012a) == 0x12a, "");
static_assert(__builtin_offsetof(TENTRY, field_0x012c) == 0x12c, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0168) == 0x168, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0174) == 0x174, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0178) == 0x178, "");
static_assert(__builtin_offsetof(TENTRY, field_0x017c) == 0x17c, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0180) == 0x180, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0184) == 0x184, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0192) == 0x192, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0194) == 0x194, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0195) == 0x195, "");
static_assert(__builtin_offsetof(TENTRY, field_0x0196) == 0x196, "");
#pragma clang diagnostic pop
```
