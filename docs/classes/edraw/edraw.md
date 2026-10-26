# `edraw`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 41, template instantiation 25 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 66 in 17 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (23), [384](../../source-files/384-DRAWFRBR.CPP.md) (11), [302](../../source-files/302-DRAWLINS.CPP.md) (6), [95](../../source-files/095-DRAWREPT.CPP.md) (5), [455](../../source-files/455-XGRAFGRP.CPP.md) (3), [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) (2), [296](../../source-files/296-DRAWPAGE.CPP.md) (2), [371](../../source-files/371-StaffGroupMarkup.cpp.md) (2), … |
| Declared in the header | 40 functions; 26 commented out with a reason | |
| Static members | 7 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100178148` | `edraw::DrawBarline(BARLINE_STYLE, short, int, int, int, bool, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178974` | `edraw::solidbar(int, int, int, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001bac64` | `edraw::DrawRepeats(short, IU_TRACK_TYPE, short, short, short, MSPEC const&, MSPEC const&, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19`, `a20` **slots** | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bae48` | `edraw::DrawFrontEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17` **slots** | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bba90` | `edraw::DrawBackEndingBracket(short, IU_TRACK_TYPE, short, short, int, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17` **slots** | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bc354` | `edraw::DrawTextRepeats(IU_TRACK_TYPE, short, short, short, int, int, int, bool, int, int, double, double, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16` **slots** | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x1001bc55c` | `edraw::DrawTextRepeat(IU_TRACK_TYPE, short, short, int, int, int, bool, int, int, double, double, short, StaffSpec const&, unsigned short, short, edraw::IMTREPORT*, EOBJID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17` **slots** | [95](../../source-files/095-DRAWREPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:95` |
| `0x100204dd4` | `edraw::DoGroupBarline(BARLINE_STYLE, short, int, int, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x1003694a0` | `edraw::getEntRptTempIMT()` | namespace function | `unknown_return_t` **slot** | none | [204](../../source-files/204-ARBMUSIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:204` |
| `0x100504a0c` | `edraw::GetDrawFlags()` | namespace function | `unknown_return_t` **slot** | none | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505718` | `edraw::SetDrawFlags(unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050e550` | `edraw::SetShowHiddenStaffLines(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e560` | `edraw::GetHiddenStaffLineList()` | namespace function | `unknown_return_t` **slot** | none | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050fdc8` | `edraw::DrawOneAudioClip(int, short, short, short, short, short, short, AudioClipEduAttacher const&, AudioClip const&, int, int, bool, HYPER_RECORD_CLIP_DATA const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100510998` | `edraw::CalcAudioClipPositions(int, int, short, int, int, int, int, int&, int&, int&, int&, int&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100510ac8` | `edraw::DrawAudioClipName(int, int, AudioClip const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x100510c68` | `edraw::DrawAudioWaveform(int, int, int, int, AudioFileSchema&, unsigned int, int, long, long)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [302](../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10051f1f4` | `edraw::GetHideKeySigShowAccis(bool, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005556b4` | `edraw::GetTimeFromBeat(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055fe30` | `edraw::DrawStaffName(short, int, int, short, StaffSpec const&, unsigned short, EOBJID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [309](../../source-files/309-BeamAlt.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:309` |
| `0x100640d58` | `edraw::serch_split(short, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [365](../../source-files/365-TimeLowerMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:365` |
| `0x100654790` | `bool edraw::HitTestFinList<edraw::Articulation_Object>(FinVector<edraw::Articulation_Object> const&, int, edraw::Articulation_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100654a78` | `bool edraw::HitTestFinList<edraw::Lyric_Object>(FinVector<edraw::Lyric_Object> const&, int, edraw::Lyric_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10067d9cc` | `edraw::CheckForwardRepeatBars(IULIST const&, StaffSpec const*, StaffSpec const*, bool&, short, MSPEC const&, bool, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067dca8` | `edraw::CheckBackwardRepeatBars(IULIST const&, StaffSpec const*, StaffSpec const*, bool&, short, MSPEC const&, bool, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067df6c` | `edraw::DrawGroupRepeats(StaffSystemSpec const&, IULIST const&, short, int, int, bool, bool, int, bool*, StaffSpec const*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067e55c` | `edraw::drawRepeatBar(int, int, int, bool, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067e84c` | `edraw::DrawRepeatDots(StaffSpec const&, int, int, int, int, short, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067ed54` | `edraw::GetRepeatDotVertPos(StaffSpec const&, int&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f6c0` | `edraw::DrawForwardRepeatBar(int, int, int, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f734` | `edraw::DrawBackwardRepeatBar(int, int, int, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f7a8` | `edraw::drawRepeatLine(int, int, int, int, TRepeatWingStyle, int, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067f924` | `edraw::DrawStraightWing(int, int, int, int, bool, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10067fcfc` | `edraw::DrawCurveWing(int, int, int, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [384](../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:384` |
| `0x10077cd04` | `edraw::DrawRepeatPass(short, int, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [455](../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077cd08` | `edraw::DrawMultipleGraphicRepeatPasses(int, int, short, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [455](../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077cf14` | `edraw::DrawMultipleTextRepeatPasses(int, int, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [455](../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x1007bfadc` | `edraw::DrawBracketGroup(short, int, int, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bfc48` | `edraw::DoDrawBracket(BracketType, int, int, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007f0468` | `edraw::CalcEntryReportProc(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f15c0` | `edraw::IMTCompare(void const*, void const*, void const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x10092cc1c` | `bool edraw::HitTestFinList<edraw::Clef_Object>(FinVector<edraw::Clef_Object> const&, int, edraw::Clef_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092cf5c` | `bool edraw::HitTestFinList<edraw::Key_Sig_Object>(FinVector<edraw::Key_Sig_Object> const&, int, edraw::Key_Sig_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d204` | `bool edraw::HitTestFinList<edraw::Time_Sig_Object>(FinVector<edraw::Time_Sig_Object> const&, int, edraw::Time_Sig_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d4ac` | `bool edraw::HitTestFinList<edraw::Repeat_Object>(FinVector<edraw::Repeat_Object> const&, int, edraw::Repeat_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d754` | `bool edraw::HitTestFinList<edraw::Meas_Att_Text_Object>(FinVector<edraw::Meas_Att_Text_Object> const&, int, edraw::Meas_Att_Text_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d9fc` | `bool edraw::HitTestFinList<edraw::Meas_Att_Ossia_Object>(FinVector<edraw::Meas_Att_Ossia_Object> const&, int, edraw::Meas_Att_Ossia_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092dd28` | `bool edraw::HitTestFinList<edraw::Expression_Object>(FinVector<edraw::Expression_Object> const&, int, edraw::Expression_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092dfd0` | `bool edraw::HitTestFinList<edraw::Meas_Number_Object>(FinVector<edraw::Meas_Number_Object> const&, int, edraw::Meas_Number_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092e278` | `bool edraw::HitTestFinList<edraw::AudioClip_Object>(FinVector<edraw::AudioClip_Object> const&, int, edraw::AudioClip_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092e520` | `bool edraw::HitTestFinList<edraw::Chord_Object>(FinVector<edraw::Chord_Object> const&, int, edraw::Chord_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092e7c8` | `bool edraw::HitTestFinList<edraw::Fretboard_Object>(FinVector<edraw::Fretboard_Object> const&, int, edraw::Fretboard_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933f10` | `bool edraw::HitTestFinList<edraw::Meas_Att_Smartshape_Object>(FinVector<edraw::Meas_Att_Smartshape_Object> const&, int, edraw::Meas_Att_Smartshape_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009345a8` | `bool edraw::HitTestFinList<edraw::Entry_Att_Smartshape_Object>(FinVector<edraw::Entry_Att_Smartshape_Object> const&, int, edraw::Entry_Att_Smartshape_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009348e8` | `bool edraw::HitTestFinList<edraw::Tuplet_Object>(FinVector<edraw::Tuplet_Object> const&, int, edraw::Tuplet_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935294` | `bool edraw::HitTestFinList<edraw::Note_Att_Smartshape_Object>(FinVector<edraw::Note_Att_Smartshape_Object> const&, int, edraw::Note_Att_Smartshape_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009355d4` | `bool edraw::HitTestFinList<edraw::Tie_Object>(FinVector<edraw::Tie_Object> const&, int, edraw::Tie_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935e68` | `bool edraw::HitTestFinList<edraw::Lyric_Att_Smartshape_Object>(FinVector<edraw::Lyric_Att_Smartshape_Object> const&, int, edraw::Lyric_Att_Smartshape_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936398` | `bool edraw::HitTestFinList<edraw::Group_Repeat_Object>(FinVector<edraw::Group_Repeat_Object> const&, int, edraw::Group_Repeat_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936640` | `bool edraw::HitTestFinList<edraw::Group_Name_Object>(FinVector<edraw::Group_Name_Object> const&, int, edraw::Group_Name_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009368e8` | `bool edraw::HitTestFinList<edraw::Group_Bracket_Object>(FinVector<edraw::Group_Bracket_Object> const&, int, edraw::Group_Bracket_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093758c` | `bool edraw::HitTestFinList<edraw::Page_Att_Text_Object>(FinVector<edraw::Page_Att_Text_Object> const&, int, edraw::Page_Att_Text_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937834` | `bool edraw::HitTestFinList<edraw::Page_Att_Ossia_Object>(FinVector<edraw::Page_Att_Ossia_Object> const&, int, edraw::Page_Att_Ossia_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009388d4` | `bool edraw::HitTestFinList<edraw::Page_Object>(FinVector<edraw::Page_Object> const&, int, edraw::Page_Object const&, void*)` | template instantiation | `bool` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009e2ebc` | `edraw::articStackingOrderCmp(edraw::Articulation_Object const*, edraw::Articulation_Object const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |
| `0x1009e8d00` | `edraw::CreateSlurSliceObjects(double, double, short, edraw::Entry_Attached_Table&)::$_1::__invoke(edraw::SlurSlice_Object const*, edraw::SlurSlice_Object const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is local to another function or in an anonymous namespace) | [588](../../source-files/588-EDRAW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:588` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958440` | `edraw::DrawFlags` | ≤ 8 | `__DATA,__data` |
| `0x102959850` | `edraw::pCurEPage` | ≤ 8 | `__DATA,__data` |
| `0x1029ef5a8` | `edraw::PEntRptTempIMT` | ≤ 8 | `__DATA,__bss` |
| `0x102b76668` | `edraw::ShowHiddenStaffLines` | ≤ 8 | `__DATA,__bss` |
| `0x102b76670` | `edraw::HSLList` | ≤ 24 | `__DATA,__bss` |
| `0x102b91130` | `edraw::CurEPage` | ≤ 648 | `__DATA,__bss` |
| `0x102bc1bc0` | `edraw::FinaleInitPageLayoutHandleInstance` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/edraw.h`.

<!-- header: edraw/edraw.h -->
```cpp
// Draft header for `edraw`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
unknown_return_t DrawBarline(BARLINE_STYLE a1, short a2, int a3, int a4, int a5, bool a6, bool a7, bool a8);
unknown_return_t solidbar(int a1, int a2, int a3, bool a4, bool a5);
unknown_return_t DrawRepeats(short a1, IU_TRACK_TYPE a2, short a3, short a4, short a5, MSPEC const& a6, MSPEC const& a7, int a8, int a9, int a10, int a11, bool a12, int a13, int a14, double a15, double a16, unsigned short a17, short a18, edraw::IMTREPORT* a19, EOBJID a20);
unknown_return_t DrawFrontEndingBracket(short a1, IU_TRACK_TYPE a2, short a3, short a4, int a5, int a6, int a7, int a8, bool a9, int a10, int a11, double a12, double a13, unsigned short a14, short a15, edraw::IMTREPORT* a16, EOBJID a17);
unknown_return_t DrawBackEndingBracket(short a1, IU_TRACK_TYPE a2, short a3, short a4, int a5, int a6, int a7, int a8, bool a9, int a10, int a11, double a12, double a13, unsigned short a14, short a15, edraw::IMTREPORT* a16, EOBJID a17);
unknown_return_t DrawTextRepeats(IU_TRACK_TYPE a1, short a2, short a3, short a4, int a5, int a6, int a7, bool a8, int a9, int a10, double a11, double a12, unsigned short a13, short a14, edraw::IMTREPORT* a15, EOBJID a16);
unknown_return_t DrawTextRepeat(IU_TRACK_TYPE a1, short a2, short a3, int a4, int a5, int a6, bool a7, int a8, int a9, double a10, double a11, short a12, StaffSpec const& a13, unsigned short a14, short a15, edraw::IMTREPORT* a16, EOBJID a17);
unknown_return_t DoGroupBarline(BARLINE_STYLE a1, short a2, int a3, int a4, int a5, bool a6);
unknown_return_t getEntRptTempIMT();
unknown_return_t GetDrawFlags();
unknown_return_t SetDrawFlags(unsigned short a1);
unknown_return_t SetShowHiddenStaffLines(bool a1);
unknown_return_t GetHiddenStaffLineList();
unknown_return_t DrawOneAudioClip(int a1, short a2, short a3, short a4, short a5, short a6, short a7, AudioClipEduAttacher const& a8, AudioClip const& a9, int a10, int a11, bool a12, HYPER_RECORD_CLIP_DATA const* a13);
unknown_return_t CalcAudioClipPositions(int a1, int a2, short a3, int a4, int a5, int a6, int a7, int& a8, int& a9, int& a10, int& a11, int& a12, int& a13);
unknown_return_t DrawAudioClipName(int a1, int a2, AudioClip const& a3);
unknown_return_t DrawAudioWaveform(int a1, int a2, int a3, int a4, AudioFileSchema& a5, unsigned int a6, int a7, long a8, long a9);
unknown_return_t GetHideKeySigShowAccis(bool a1, short a2, short a3);
unknown_return_t GetTimeFromBeat(FINREGION const& a1);
unknown_return_t DrawStaffName(short a1, int a2, int a3, short a4, StaffSpec const& a5, unsigned short a6, EOBJID a7);
unknown_return_t serch_split(short a1, int a2, int a3);
// bool edraw::HitTestFinList<edraw::Articulation_Object>(FinVector<edraw::Articulation_Object> const&, int, edraw::Articulation_Object const&, void*): not declared because it is an instantiation of a member template.
unknown_return_t CheckForwardRepeatBars(IULIST const& a1, StaffSpec const* a2, StaffSpec const* a3, bool& a4, short a5, MSPEC const& a6, bool a7, int a8, bool a9);
unknown_return_t CheckBackwardRepeatBars(IULIST const& a1, StaffSpec const* a2, StaffSpec const* a3, bool& a4, short a5, MSPEC const& a6, bool a7, int a8, bool a9);
unknown_return_t DrawGroupRepeats(StaffSystemSpec const& a1, IULIST const& a2, short a3, int a4, int a5, bool a6, bool a7, int a8, bool* a9, StaffSpec const* a10, bool a11);
unknown_return_t drawRepeatBar(int a1, int a2, int a3, bool a4, bool a5, bool a6);
unknown_return_t DrawRepeatDots(StaffSpec const& a1, int a2, int a3, int a4, int a5, short a6, bool a7, bool a8);
unknown_return_t GetRepeatDotVertPos(StaffSpec const& a1, int& a2, int& a3);
unknown_return_t DrawForwardRepeatBar(int a1, int a2, int a3, bool a4, bool a5);
unknown_return_t DrawBackwardRepeatBar(int a1, int a2, int a3, bool a4, bool a5);
unknown_return_t drawRepeatLine(int a1, int a2, int a3, int a4, TRepeatWingStyle a5, int a6, int a7, bool a8);
unknown_return_t DrawStraightWing(int a1, int a2, int a3, int a4, bool a5, bool a6, bool a7);
unknown_return_t DrawCurveWing(int a1, int a2, int a3, bool a4, bool a5);
unknown_return_t DrawRepeatPass(short a1, int a2, int a3, bool a4);
unknown_return_t DrawMultipleGraphicRepeatPasses(int a1, int a2, short a3, bool a4, bool a5);
unknown_return_t DrawMultipleTextRepeatPasses(int a1, int a2, short a3, bool a4);
unknown_return_t DrawBracketGroup(short a1, int a2, int a3, int a4, bool a5);
unknown_return_t DoDrawBracket(BracketType a1, int a2, int a3, int a4, bool a5);
unknown_return_t CalcEntryReportProc(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2, short a3, short a4, bool a5, void* a6);
unknown_return_t IMTCompare(void const* a1, void const* a2, void const* a3);
unknown_return_t articStackingOrderCmp(edraw::Articulation_Object const* a1, edraw::Articulation_Object const* a2);
extern int64_t DrawFlags;  // 8 bytes at most, at `0x102958440`
extern int64_t pCurEPage;  // 8 bytes at most, at `0x102959850`
extern int64_t PEntRptTempIMT;  // 8 bytes at most, at `0x1029ef5a8`
extern int64_t ShowHiddenStaffLines;  // 8 bytes at most, at `0x102b76668`
extern uint8_t HSLList[24];  // 24 bytes at most, at `0x102b76670`
extern uint8_t CurEPage[648];  // 648 bytes at most, at `0x102b91130`
extern uint8_t FinaleInitPageLayoutHandleInstance[24];  // 24 bytes at most, at `0x102bc1bc0`
}
```
