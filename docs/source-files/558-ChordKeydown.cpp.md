# ChordKeydown.cpp

[Index](../SOURCE-FILES.md) · range 558 of 635 · previous: [TupletDefMarkup.cpp](557-TupletDefMarkup.cpp.md) · next: [REPORTS.CPP](559-REPORTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100924df4` |
| End (exclusive) | `0x100928880` |
| Bytes | 14,988 |
| Functions | 109 (109 names) |
| Static initializer | `__GLOBAL__sub_I_ChordKeydown.cpp` at `0x1009285fc`, 644 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 65, operator 2, namespace function 15, C++ function 9, C function 9, template instantiation 1, library 2 |
| Linkage | hidden 105, file-local 4 |
| Main owners | `COMPTIMESIG` 20, (unqualified) 19, `ftool::chord_tool::EDIT_CHORD_INFO` 19, `ftool::chord_tool` 15, `FCNoteColors` 13 |
| Cold parts at the end of the code | 3 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100924df4` | 52 | constructor | hidden | `COMPTIMESIG::COMPTIMESIG()` |
| `0x100924e28` | 4 | destructor | hidden | `COMPTIMESIG::~COMPTIMESIG()` |
| `0x100924e2c` | 52 | method | hidden | `COMPTIMESIG::Clear()` |
| `0x100924e60` | 60 | method | hidden | `COMPTIMESIG::ClearUpper()` |
| `0x100924e9c` | 116 | method | hidden | `COMPTIMESIG::ClearLower()` |
| `0x100924f10` | 916 | method | hidden | `COMPTIMESIG::LoadCompositeTimeSig(TIMESIG const&)` |
| `0x1009252a4` | 88 | method | hidden | `COMPTIMESIG::countTUgroups()` |
| `0x1009252fc` | 88 | method | hidden | `COMPTIMESIG::countTLgroups()` |
| `0x100925354` | 44 | method | hidden | `COMPTIMESIG::GetLowerGroupSize(short) const` |
| `0x100925380` | 80 | method | hidden | `COMPTIMESIG::GetUpper(short, short, TUDATA&) const` |
| `0x1009253d0` | 104 | method | hidden | `COMPTIMESIG::AddUpper(short, short, TUDATA const&)` |
| `0x100925438` | 68 | method | hidden | `COMPTIMESIG::GetLower(short, short, TLDATA&) const` |
| `0x10092547c` | 104 | method | hidden | `COMPTIMESIG::AddLower(short, short, TLDATA const&)` |
| `0x1009254e4` | 44 | method | hidden | `COMPTIMESIG::GetUpperGroupSize(short) const` |
| `0x100925510` | 52 | method | hidden | `COMPTIMESIG::SaveUpper(unsigned short) const` |
| `0x100925544` | 44 | method | hidden | `COMPTIMESIG::SaveLower(unsigned short) const` |
| `0x100925570` | 80 | method | hidden | `COMPTIMESIG::UseEDUs() const` |
| `0x1009255c0` | 208 | operator | hidden | `COMPTIMESIG::operator==(COMPTIMESIG const&) const` |
| `0x100925690` | 20 | method | hidden | `TIMEUPPER::GetNewCmper()` |
| `0x1009256a4` | 20 | method | hidden | `TIMEUPPER::Delete(unsigned short)` |
| `0x1009256b8` | 20 | method | hidden | `TIMELOWER::GetNewCmper()` |
| `0x1009256cc` | 20 | method | hidden | `TIMELOWER::Delete(unsigned short)` |
| `0x1009256e0` | 696 | method | hidden | `COMPTIMESIG::DrawCompositeUpper(short, int, int, bool) const` |
| `0x100925998` | 692 | method | hidden | `COMPTIMESIG::DrawCompositeLower(short, int, int, bool) const` |
| `0x100925c4c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100925c5c` | 180 | C++ function | hidden | `MidiNoteNumToMidiNoteStr(short, char*, short, short)` |
| `0x100925d10` | 192 | C++ function | hidden | `MidiNoteStrToMidiNoteNum(char const*)` |
| `0x100925dd0` | 48 | C++ function | hidden | `SetMIDIPitchRepValue(short)` |
| `0x100925e00` | 12 | C++ function | hidden | `GetMIDIPitchRepValue()` |
| `0x100925e0c` | 24 | C++ function | hidden | `SetMIDIPitchRepType(short)` |
| `0x100925e24` | 12 | C++ function | hidden | `GetMIDIPitchRepType()` |
| `0x100925e30` | 84 | method | hidden | `FCNoteColors::InitNoteColors()` |
| `0x100925e84` | 36 | constructor | hidden | `FCNoteColors::FCNoteColors()` |
| `0x100925ea8` | 40 | method | hidden | `FCNoteColors::SetNoteColor(int, ECOLOR const&)` |
| `0x100925ed0` | 84 | method | hidden | `FCNoteColors::GetNoteColor(int) const` |
| `0x100925f24` | 20 | constructor | hidden | `FCNoteColors::FCNoteColors(char const*)` |
| `0x100925f38` | 72 | operator | hidden | `FCNoteColors::operator=(FCNoteColors const&)` |
| `0x100925f80` | 28 | method | hidden | `FCNoteColors::GetRawRed(int) const` |
| `0x100925f9c` | 28 | method | hidden | `FCNoteColors::GetRawGreen(int) const` |
| `0x100925fb8` | 28 | method | hidden | `FCNoteColors::GetRawBlue(int) const` |
| `0x100925fd4` | 120 | method | hidden | `FCNoteColors::GetMIDIKeyNumberColor(short) const` |
| `0x10092604c` | 224 | method | hidden | `FCNoteColors::GetDefaultColors(ECOLOR*, int)` |
| `0x10092612c` | 72 | method | hidden | `FCNoteColors::GetPassPercent(int, unsigned int)` |
| `0x100926174` | 28 | method | hidden | `FCNoteColors::GetNumberDrawPasses(bool, unsigned int)` |
| `0x100926190` | 180 | C++ function | hidden | `OS_InstallSystemTimer(__CFRunLoopTimer*&, void (*)(__CFRunLoopTimer*, void*), int, EWND, void*)` |
| `0x100926244` | 72 | C++ function | hidden | `OS_RemoveSystemTimer(__CFRunLoopTimer*&, EWND)` |
| `0x10092628c` | 56 | C++ function | hidden | `OS_CancelKeyIsPressed()` |
| `0x1009262c4` | 172 | method | hidden | `EHRECT::Invert() const` |
| `0x100926370` | 168 | method | hidden | `EHRECT::Hilite(bool) const` |
| `0x100926418` | 148 | method | hidden | `EHRECT::Frame(ECOLOR const*) const` |
| `0x1009264ac` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_RegularPolygonDouble(double, double, double, double, int, double, bool, short)` |
| `0x1009264b8` | 64 | method | hidden | `egraf::EGraphicsContext::EGC_RoundedCornerPolygonDouble(double, double, double, double, int, double, bool, short, double)` |
| `0x1009264f8` | 236 | method | hidden | `egraf::EGraphicsContext::CreateRegularPolygon(double, double, double, double, short, FinVector<DPOINT>&)` |
| `0x1009265e4` | 268 | template instantiation | hidden | `FinVector<DPOINT>::AddItem(DPOINT const&)` |
| `0x1009266f0` | 96 | method | hidden | `egraf::EGraphicsContext::GetLineStart(DPOINT, DPOINT, double)` |
| `0x100926750` | 96 | method | hidden | `egraf::EGraphicsContext::GetLineEnd(DPOINT, DPOINT, double)` |
| `0x1009267b0` | 208 | method | hidden | `egraf::EGraphicsContext::GetRoundedCurveControlPoint1(DPOINT, DPOINT, double)` |
| `0x100926880` | 220 | method | hidden | `egraf::EGraphicsContext::GetRoundedCurveControlPoint2(DPOINT, DPOINT, double)` |
| `0x10092695c` | 188 | method | hidden | `egraf::EGraphicsContext::CalcPolygonBoundRect(FinVector<DPOINT> const&, double, SYS_LINEJOIN_TYPE)` |
| `0x100926a18` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100926a60` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100926a8c` | 100 | C function | hidden | `_fopen_file_func` |
| `0x100926af0` | 24 | C function | hidden | `_fread_file_func` |
| `0x100926b08` | 24 | C function | hidden | `_fwrite_file_func` |
| `0x100926b20` | 8 | C function | hidden | `_ftell_file_func` |
| `0x100926b28` | 52 | C function | hidden | `_fseek_file_func` |
| `0x100926b5c` | 8 | C function | hidden | `_fclose_file_func` |
| `0x100926b64` | 8 | C function | hidden | `_ferror_file_func` |
| `0x100926b6c` | 76 | C function | hidden | `_fill_fopen_filefunc` |
| `0x100926bb8` | 60 | destructor | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::~EDIT_CHORD_INFO()` |
| `0x100926bf4` | 96 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText(edraw::IMTRACKER const&, int)` |
| `0x100926c54` | 600 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText(int, int)` |
| `0x100926eac` | 12 | method | hidden | `ftool::chord_tool::ChordTool::HasOpenEditText() const` |
| `0x100926eb8` | 20 | namespace function | hidden | `ftool::chord_tool::IsEditChordTextOpen()` |
| `0x100926ecc` | 12 | method | hidden | `ftool::chord_tool::ChordTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` |
| `0x100926ed8` | 108 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::InsertText(__CFAttributedString const*, CFRange&, bool)` |
| `0x100926f44` | 12 | method | hidden | `ftool::chord_tool::ChordTool::InsertText(__CFString const*, CFRange&, bool) const` |
| `0x100926f50` | 108 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::InsertText(__CFString const*, CFRange&, bool)` |
| `0x100926fbc` | 788 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::SetupInitialChordText(int, int)` |
| `0x1009272d0` | 92 | method | hidden | `ftool::chord_tool::OverlayChordEditTextDraw::GetInstance()` |
| `0x10092732c` | 92 | method | hidden | `ftool::chord_tool::OverlayChordEditTextDraw::DrawOverlayObject(MusView*)` |
| `0x100927388` | 104 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::ReHighlightEditText(bool)` |
| `0x1009273f0` | 128 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::SetupEditTextPaint()` |
| `0x100927470` | 244 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::CloseEditText(bool, bool)` |
| `0x100927564` | 696 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::SaveEditText(bool)` |
| `0x10092781c` | 36 | namespace function | hidden | `ftool::chord_tool::DoChordKeydownSearch(TM_KEYDOWN_DATA const&)` |
| `0x100927840` | 116 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextClick(TM_MOUSECLICK_DATA const&)` |
| `0x1009278b4` | 52 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::DoCloseByKey(int)` |
| `0x1009278e8` | 124 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChordHorizontally(TM_KEYDOWN_DATA const&)` |
| `0x100927964` | 100 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChord(bool, bool)` |
| `0x1009279c8` | 76 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::GetCurrentChordYPos(bool)` |
| `0x100927a14` | 276 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChordVertically(int)` |
| `0x100927b28` | 308 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::UpdateCursor()` |
| `0x100927c5c` | 232 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::InterceptSpecialKeydown(TM_KEYDOWN_DATA const&)` |
| `0x100927d44` | 120 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextKey(TM_KEYDOWN_DATA const&)` |
| `0x100927dbc` | 16 | namespace function | hidden | `ftool::chord_tool::ClickInEditChordText(TM_MOUSECLICK_DATA const&)` |
| `0x100927dcc` | 112 | namespace function | hidden | `ftool::chord_tool::DoSetChordCursor(EHPOINT const&)` |
| `0x100927e3c` | 20 | namespace function | hidden | `ftool::chord_tool::CloseEditChordText()` |
| `0x100927e50` | 20 | namespace function | hidden | `ftool::chord_tool::CouldPasteEditChordText()` |
| `0x100927e64` | 40 | namespace function | hidden | `ftool::chord_tool::CouldCopyEditChordText()` |
| `0x100927e8c` | 540 | namespace function | hidden | `ftool::chord_tool::ChordTool_KeyDownTask(TM_KEYDOWN_DATA const&)` |
| `0x1009280a8` | 520 | namespace function | hidden | `ftool::chord_tool::ChordTool_DoNudge(int)` |
| `0x1009282b0` | 332 | namespace function | hidden | `ftool::chord_tool::SetChordSelectionStartPoints()` |
| `0x1009283fc` | 228 | namespace function | hidden | `ftool::chord_tool::ChordEditTextCommand(TM_MENU_DATA const&)` |
| `0x1009284e0` | 180 | namespace function | hidden | `ftool::chord_tool::StartTypeIntoScore(edraw::IMTRACKER const&, int, int, short)` |
| `0x100928594` | 4 | namespace function | hidden | `ftool::chord_tool::ChordTool_PostUpdateTask_TypeIntoScore()` |
| `0x100928598` | 88 | namespace function | hidden | `ftool::chord_tool::MoveChordEditCursor(short, short)` |
| `0x1009285f0` | 12 | namespace function | hidden | `ftool::chord_tool::GetChordEditInci()` |
| `0x1009285fc` | 644 | static initializer | file-local | `__GLOBAL__sub_I_ChordKeydown.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1cd10` | 52 | cold clone | file-local | `COMPTIMESIG::DrawCompositeUpper(short, int, int, bool) const (.cold.1)`<br>part of `0x1009256e0` |
| `0x100b1cd44` | 52 | cold clone | file-local | `COMPTIMESIG::DrawCompositeLower(short, int, int, bool) const (.cold.1)`<br>part of `0x100925998` |
| `0x100b1cd78` | 64 | cold clone | file-local | `ftool::chord_tool::EDIT_CHORD_INFO::SetupInitialChordText(int, int) (.cold.1)`<br>part of `0x100926fbc` |
