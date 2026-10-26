# `edraw::StaffSystemInfo`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 41, constructor 6, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 200 bytes (exact) | `std::vector<edraw::StaffSystemInfo>` holds `SIZE_MAX / 200` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 46 in 14 file ranges | [204](../../source-files/204-ARBMUSIC.CPP.md) (16), [410](../../source-files/410-DRAWSTAV.CPP.md) (7), [302](../../source-files/302-DRAWLINS.CPP.md) (4), [250](../../source-files/250-DocumentFontContext.cpp.md) (3), [338](../../source-files/338-HyperContDataDlg.cpp.md) (3), [296](../../source-files/296-DRAWPAGE.CPP.md) (2), [306](../../source-files/306-ScoreCanvas.cpp.md) (2), [309](../../source-files/309-BeamAlt.cpp.md) (2), … |
| Declared in the header | 46 functions; 0 commented out with a reason | |
| Fields | 32 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×41; write 2×2; write 8×2; write 16×3 | 21 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×3; write 2×1 | 4 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×7; write 2×2 | 6 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | read 4×25; read 8×3; write 4×1; write 8×3 | 9 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | read 4×3; read 8×3 | 3 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×4; write 16×2 | 7 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 2 | read 2×8; write 2×2; write 8×3 | 6 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×5; write 2×4 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×16; write 2×2 | 3 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | read 2×12; write 2×2; write 4×1 | 2 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | read 2×12; write 2×4; write 4×5 | 7 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2; write 8×5 | 6 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; read 16×7; write 8×2 | 11 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×2; write 16×2 | 4 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×5; read 16×3; write 16×2 | 10 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×3; write 8×3 | 6 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×3; read 16×6; write 16×2 | 6 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 2 | read 2×3; write 2×2 | 4 | `int16_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00a6` **slot** | observed accesses |
| `0x00a8` | 2 | read 2×7; write 2×2 | 7 | `int16_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00aa` | 2 | read 1×3; read 2×6; write 2×1 | 5 | `int16_t` **slot** | `field_0x00aa` **slot** | observed accesses |
| `0x00ac` | 2 | read 2×11; write 2×3 | 5 | `int16_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00ae` | 2 | read 2×2; write 2×1; write 16×1 | 4 | `int16_t` **slot** | `field_0x00ae` **slot** | observed accesses |
| `0x00b0` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00ba` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x00ba` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×19; write 8×4 | 13 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100203258` | `edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100302404` | `edraw::StaffSystemInfo::DrawClefStack(short, int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [171](../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10036b470` | `edraw::StaffSystemInfo::StaffSystemInfo()` | constructor | none | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b588` | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::EPageMgr*)` | constructor | none | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b664` | `edraw::StaffSystemInfo::StaffSystemInfo(edraw::StaffSystemInfo const&)` | constructor | none | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b764` | `edraw::StaffSystemInfo::~StaffSystemInfo()` | destructor | none | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b7e8` | `edraw::StaffSystemInfo::operator=(edraw::StaffSystemInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b880` | `edraw::StaffSystemInfo::Reset()` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b8ec` | `edraw::StaffSystemInfo::LoadStaffSystemInfo(short, unsigned short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036b964` | `edraw::StaffSystemInfo::LoadStaffInfoList(short, StaffSystemSpec const&, StaffSpecList const&, IULIST const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bafc` | `edraw::StaffSystemInfo::InsertIMTStaffInfo(short, short, INSTUSED const&, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bd38` | `edraw::StaffSystemInfo::GetImtStaffSlotInfo(short, edraw::IMTStaffInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036be74` | `edraw::StaffSystemInfo::GetStaffInfoBase()` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036be84` | `edraw::StaffSystemInfo::GetStaffInfoBase() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036be94` | `edraw::StaffSystemInfo::GetStaffInfoSize() const` | method | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036beb0` | `edraw::StaffSystemInfo::AddStaffName(short, edraw::StaffName_Object const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036bf40` | `edraw::StaffSystemInfo::FindStaffNameObject(edraw::StaffName_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10036c0c0` | `edraw::StaffSystemInfo::FindStaffNameObject(edraw::StaffName_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x10043e294` | `edraw::StaffSystemInfo::DoShowHiddenStaves(bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043e71c` | `edraw::StaffSystemInfo::ShowHiddenStaff(short, short, StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043e8ec` | `edraw::StaffSystemInfo::RemoveCloseGapStaves()` | method | `unknown_return_t` **slot** | none | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100503bd8` | `edraw::StaffSystemInfo::DrawStaffSystemInit(short, short&, int, int&, ERECT const&, ERECT&, PartExtractMode, RECALC_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005043f8` | `edraw::StaffSystemInfo::DrawSystemRectsAndAddStaffHandles(ERECT const&, EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050e56c` | `edraw::StaffSystemInfo::DrawStaffLines(int, int, int, bool, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050f028` | `edraw::StaffSystemInfo::DrawHiddenStaffLines(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050fa40` | `edraw::StaffSystemInfo::DrawGroupStuff(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050fb2c` | `edraw::StaffSystemInfo::DrawLeftBarline(int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10051e8f4` | `edraw::StaffSystemInfo::DrawKeySigStack(short, int, int, bool, bool, bool*, bool, bool, bool, MSPEC const&, MSPEC const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10051f3e8` | `edraw::StaffSystemInfo::GetDisplayKeySigForMeasure(short, bool*, MSPEC const&, MSPEC const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10055e5e0` | `edraw::StaffSystemInfo::DrawChordStack(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../source-files/309-BeamAlt.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005602d4` | `edraw::StaffSystemInfo::DrawStaffName(short, int, int, bool, EOBJID)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [309](../../source-files/309-BeamAlt.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x1005e2284` | `edraw::StaffSystemInfo::seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e22d8` | `edraw::StaffSystemInfo::sEupdate_seq_music(ENIGMASTATE const&, int, int, MSPEC const&, double, bool, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005e7114` | `edraw::StaffSystemInfo::sEtask_seq_music(ENIGMASTATE const&, short, short, int, int, MSPEC const&, double, bool, int, int, bool, SIMPLE_ENTRY_DATA const&, eEntryInfo*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x10063fcc8` | `edraw::StaffSystemInfo::PackLine(short, short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [365](../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x10067cebc` | `edraw::StaffSystemInfo::DrawRepeatBarStack(short, short, int, int, int, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067eedc` | `edraw::StaffSystemInfo::GetRepeatWidths(short, short, MSPEC const&, MSPEC const&, unsigned short, bool, int, int, int&, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x1006e8194` | `edraw::StaffSystemInfo::DrawStaffSystem(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e97c0` | `edraw::StaffSystemInfo::DrawStaffSystemScreenOnlyItems(short, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e99a0` | `edraw::StaffSystemInfo::CheckCautionaries(short, short, MSPEC const&, short, short, bool&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e9df0` | `edraw::StaffSystemInfo::DrawSlurAvoidingArticulations(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e9e9c` | `edraw::StaffSystemInfo::FirstValidIMT(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006e9f4c` | `edraw::StaffSystemInfo::LastValidIMT(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x1006ea010` | `edraw::StaffSystemInfo::DrawSlurAvoidingArticulationsForIMT(edraw::IMTREPORT&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [410](../../source-files/410-DRAWSTAV.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:410` |
| `0x100715cb4` | `edraw::StaffSystemInfo::DrawTimeSigStack(short, int, int, bool, bool, bool*, bool, bool, MSPEC const&, MSPEC const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10083ebe0` | `edraw::StaffSystemInfo::DrawExpressionStack(int, short, bool, int, int, int, double, int, int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [501](../../source-files/501-ExprAssigns.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:501` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/StaffSystemInfo.h`.

<!-- header: edraw/StaffSystemInfo.h -->
```cpp
// Draft header for `edraw::StaffSystemInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class StaffSystemInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[4];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[6];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[8];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[8];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int16_t field_0x0098;  // +0x98, 2 bytes, observed accesses
    uint8_t unknown_0x009a[12];
    int16_t field_0x00a6;  // +0xa6, 2 bytes, observed accesses
    int16_t field_0x00a8;  // +0xa8, 2 bytes, observed accesses
    int16_t field_0x00aa;  // +0xaa, 2 bytes, observed accesses
    int16_t field_0x00ac;  // +0xac, 2 bytes, observed accesses
    int16_t field_0x00ae;  // +0xae, 2 bytes, observed accesses
    int16_t field_0x00b0;  // +0xb0, 2 bytes, observed accesses
    uint8_t unknown_0x00b2[6];
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    int16_t field_0x00ba;  // +0xba, 2 bytes, observed accesses
    uint8_t unknown_0x00bc[4];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    // Constructors and destructor.
    StaffSystemInfo();
    StaffSystemInfo(edraw::EPageMgr* a1);
    StaffSystemInfo(edraw::StaffSystemInfo const& a1);
    ~StaffSystemInfo();
    // Methods.
    unknown_return_t AddStaffName(short a1, edraw::StaffName_Object const& a2);
    unknown_return_t CheckCautionaries(short a1, short a2, MSPEC const& a3, short a4, short a5, bool& a6, bool& a7);
    unknown_return_t DoShowHiddenStaves(bool a1, short a2, short a3);
    unknown_return_t DrawBarlineStack(short a1, int a2, int a3, bool a4, bool a5, bool a6, MSPEC const& a7);
    unknown_return_t DrawChordStack(short a1) const;
    unknown_return_t DrawClefStack(short a1, int a2, int a3, bool a4, bool a5);
    unknown_return_t DrawExpressionStack(int a1, short a2, bool a3, int a4, int a5, int a6, double a7, int a8, int a9, int a10, bool a11) const;
    unknown_return_t DrawGroupStuff(int a1, int a2) const;
    unknown_return_t DrawHiddenStaffLines(int a1, int a2) const;
    unknown_return_t DrawKeySigStack(short a1, int a2, int a3, bool a4, bool a5, bool* a6, bool a7, bool a8, bool a9, MSPEC const& a10, MSPEC const& a11, bool a12);
    unknown_return_t DrawLeftBarline(int a1, short a2, bool a3);
    unknown_return_t DrawRepeatBarStack(short a1, short a2, int a3, int a4, int a5, MSPEC const& a6, MSPEC const& a7, unsigned short a8, bool a9, int a10, int a11, int* a12);
    unknown_return_t DrawSlurAvoidingArticulations(short a1, short a2, bool a3);
    unknown_return_t DrawSlurAvoidingArticulationsForIMT(edraw::IMTREPORT& a1, bool a2);
    unknown_return_t DrawStaffLines(int a1, int a2, int a3, bool a4, short a5, short a6);
    unknown_return_t DrawStaffName(short a1, int a2, int a3, bool a4, EOBJID a5);
    unknown_return_t DrawStaffSystem(bool a1, bool a2);
    unknown_return_t DrawStaffSystemInit(short a1, short& a2, int a3, int& a4, ERECT const& a5, ERECT& a6, PartExtractMode a7, RECALC_MODE a8, bool a9);
    unknown_return_t DrawStaffSystemScreenOnlyItems(short a1, MSPEC const& a2);
    unknown_return_t DrawSystemRectsAndAddStaffHandles(ERECT const& a1, EHRECT const& a2) const;
    unknown_return_t DrawTimeSigStack(short a1, int a2, int a3, bool a4, bool a5, bool* a6, bool a7, bool a8, MSPEC const& a9, MSPEC const& a10);
    unknown_return_t FindStaffNameObject(edraw::StaffName_Object const& a1);
    unknown_return_t FindStaffNameObject(edraw::StaffName_Object const& a1) const;
    unknown_return_t FirstValidIMT(short a1, short a2) const;
    unknown_return_t GetDisplayKeySigForMeasure(short a1, bool* a2, MSPEC const& a3, MSPEC const& a4, bool a5);
    unknown_return_t GetImtStaffSlotInfo(short a1, edraw::IMTStaffInfo& a2) const;
    unknown_return_t GetRepeatWidths(short a1, short a2, MSPEC const& a3, MSPEC const& a4, unsigned short a5, bool a6, int a7, int a8, int& a9, int& a10, int& a11) const;
    unknown_return_t GetStaffInfoBase();
    unknown_return_t GetStaffInfoBase() const;
    unknown_return_t GetStaffInfoSize() const;
    unknown_return_t InsertIMTStaffInfo(short a1, short a2, INSTUSED const& a3, StaffSpec const& a4);
    unknown_return_t LastValidIMT(short a1, short a2) const;
    unknown_return_t LoadStaffInfoList(short a1, StaffSystemSpec const& a2, StaffSpecList const& a3, IULIST const& a4);
    unknown_return_t LoadStaffSystemInfo(short a1, unsigned short a2, short a3, int a4);
    unknown_return_t PackLine(short a1, short a2, int a3, int a4, bool a5);
    unknown_return_t RemoveCloseGapStaves();
    unknown_return_t Reset();
    unknown_return_t ShowHiddenStaff(short a1, short a2, StaffSpec const& a3);
    unknown_return_t operator=(edraw::StaffSystemInfo const& a1);
    unknown_return_t sEtask_seq_music(ENIGMASTATE const& a1, short a2, short a3, int a4, int a5, MSPEC const& a6, double a7, bool a8, int a9, int a10, bool a11, SIMPLE_ENTRY_DATA const& a12, eEntryInfo* a13, int a14);
    unknown_return_t sEupdate_seq_music(ENIGMASTATE const& a1, int a2, int a3, MSPEC const& a4, double a5, bool a6, bool a7, int a8, int a9, bool a10, SIMPLE_ENTRY_DATA const& a11, int a12);
    unknown_return_t seq_music(ENIGMASTATE const& a1, int a2, int a3, MSPEC const& a4, double a5, bool a6, bool a7, int a8, int a9, bool a10, int a11);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::StaffSystemInfo) == 200, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00a6) == 0xa6, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00aa) == 0xaa, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00ae) == 0xae, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00ba) == 0xba, "");
static_assert(__builtin_offsetof(edraw::StaffSystemInfo, field_0x00c0) == 0xc0, "");
#pragma clang diagnostic pop
```
