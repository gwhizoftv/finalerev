# ChordKeydown.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 558 of 635 · previous: [TupletDefMarkup.cpp](557-TupletDefMarkup.cpp.md) · next: [REPORTS.CPP](559-REPORTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100924df4` |
| End (exclusive) | `0x100928880` |
| Bytes | 14,988 |
| Functions | 109 (109 names) |
| Static initializer | `__GLOBAL__sub_I_ChordKeydown.cpp` at `0x1009285fc`, 644 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 65, operator 2, namespace function 15, C++ function 9, C function 9, template instantiation 1, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 104, [MiniZip](../THIRD-PARTY.md#minizip) 8 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 105, file-local 4 |
| Main owners | `COMPTIMESIG` 20, (unqualified) 19, `ftool::chord_tool::EDIT_CHORD_INFO` 19, `ftool::chord_tool` 15, `FCNoteColors` 13 |
| Cold parts at the end of the code | 3 (168 bytes) |
| Signatures | parameter types for 100, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 24, function-local static 1, guard variable 1, qualified variable 1, static member 1, vtable 1 |
| Data bytes | 48 exact, plus at most 468 more |
| Exception tables | 16 (656 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100924df4` | 52 | constructor | hidden | `COMPTIMESIG::COMPTIMESIG()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e28` | 4 | destructor | hidden | `COMPTIMESIG::~COMPTIMESIG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e2c` | 52 | method | hidden | `COMPTIMESIG::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e60` | 60 | method | hidden | `COMPTIMESIG::ClearUpper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924e9c` | 116 | method | hidden | `COMPTIMESIG::ClearLower()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100924f10` | 916 | method | hidden | `COMPTIMESIG::LoadCompositeTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009252a4` | 88 | method | hidden | `COMPTIMESIG::countTUgroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009252fc` | 88 | method | hidden | `COMPTIMESIG::countTLgroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925354` | 44 | method | hidden | `COMPTIMESIG::GetLowerGroupSize(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925380` | 80 | method | hidden | `COMPTIMESIG::GetUpper(short, short, TUDATA&) const` | — | 1. `short`<br>2. `short`<br>3. `TUDATA&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009253d0` | 104 | method | hidden | `COMPTIMESIG::AddUpper(short, short, TUDATA const&)` | — | 1. `short`<br>2. `short`<br>3. `TUDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925438` | 68 | method | hidden | `COMPTIMESIG::GetLower(short, short, TLDATA&) const` | — | 1. `short`<br>2. `short`<br>3. `TLDATA&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092547c` | 104 | method | hidden | `COMPTIMESIG::AddLower(short, short, TLDATA const&)` | — | 1. `short`<br>2. `short`<br>3. `TLDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009254e4` | 44 | method | hidden | `COMPTIMESIG::GetUpperGroupSize(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925510` | 52 | method | hidden | `COMPTIMESIG::SaveUpper(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925544` | 44 | method | hidden | `COMPTIMESIG::SaveLower(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925570` | 80 | method | hidden | `COMPTIMESIG::UseEDUs() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009255c0` | 208 | operator | hidden | `COMPTIMESIG::operator==(COMPTIMESIG const&) const` | — | 1. `COMPTIMESIG const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925690` | 20 | method | hidden | `TIMEUPPER::GetNewCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256a4` | 20 | method | hidden | `TIMEUPPER::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256b8` | 20 | method | hidden | `TIMELOWER::GetNewCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256cc` | 20 | method | hidden | `TIMELOWER::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009256e0` | 696 | method | hidden | `COMPTIMESIG::DrawCompositeUpper(short, int, int, bool) const` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925998` | 692 | method | hidden | `COMPTIMESIG::DrawCompositeLower(short, int, int, bool) const` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925c4c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925c5c` | 180 | C++ function | hidden | `MidiNoteNumToMidiNoteStr(short, char*, short, short)` | — | 1. `short`<br>2. `char*`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925d10` | 192 | C++ function | hidden | `MidiNoteStrToMidiNoteNum(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925dd0` | 48 | C++ function | hidden | `SetMIDIPitchRepValue(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925e00` | 12 | C++ function | hidden | `GetMIDIPitchRepValue()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925e0c` | 24 | C++ function | hidden | `SetMIDIPitchRepType(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925e24` | 12 | C++ function | hidden | `GetMIDIPitchRepType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925e30` | 84 | method | hidden | `FCNoteColors::InitNoteColors()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925e84` | 36 | constructor | hidden | `FCNoteColors::FCNoteColors()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925ea8` | 40 | method | hidden | `FCNoteColors::SetNoteColor(int, ECOLOR const&)` | — | 1. `int`<br>2. `ECOLOR const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925ed0` | 84 | method | hidden | `FCNoteColors::GetNoteColor(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f24` | 20 | constructor | hidden | `FCNoteColors::FCNoteColors(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f38` | 72 | operator | hidden | `FCNoteColors::operator=(FCNoteColors const&)` | — | 1. `FCNoteColors const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f80` | 28 | method | hidden | `FCNoteColors::GetRawRed(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925f9c` | 28 | method | hidden | `FCNoteColors::GetRawGreen(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925fb8` | 28 | method | hidden | `FCNoteColors::GetRawBlue(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100925fd4` | 120 | method | hidden | `FCNoteColors::GetMIDIKeyNumberColor(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092604c` | 224 | method | hidden | `FCNoteColors::GetDefaultColors(ECOLOR*, int)` | — | 1. `ECOLOR*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092612c` | 72 | method | hidden | `FCNoteColors::GetPassPercent(int, unsigned int)` | — | 1. `int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926174` | 28 | method | hidden | `FCNoteColors::GetNumberDrawPasses(bool, unsigned int)` | — | 1. `bool`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926190` | 180 | C++ function | hidden | `OS_InstallSystemTimer(__CFRunLoopTimer*&, void (*)(__CFRunLoopTimer*, void*), int, EWND, void*)` | — | 1. `__CFRunLoopTimer*&`<br>2. `void (*)(__CFRunLoopTimer*, void*)`<br>3. `int`<br>4. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926244` | 72 | C++ function | hidden | `OS_RemoveSystemTimer(__CFRunLoopTimer*&, EWND)` | — | 1. `__CFRunLoopTimer*&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092628c` | 56 | C++ function | hidden | `OS_CancelKeyIsPressed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009262c4` | 172 | method | hidden | `EHRECT::Invert() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926370` | 168 | method | hidden | `EHRECT::Hilite(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926418` | 148 | method | hidden | `EHRECT::Frame(ECOLOR const*) const` | — | 1. `ECOLOR const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009264ac` | 12 | method | hidden | `egraf::EGraphicsContext::EGC_RegularPolygonDouble(double, double, double, double, int, double, bool, short)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `bool`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009264b8` | 64 | method | hidden | `egraf::EGraphicsContext::EGC_RoundedCornerPolygonDouble(double, double, double, double, int, double, bool, short, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `int`<br>6. `double`<br>7. `bool`<br>8. `short`<br>9. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009264f8` | 236 | method | hidden | `egraf::EGraphicsContext::CreateRegularPolygon(double, double, double, double, short, FinVector<DPOINT>&)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double`<br>5. `short`<br>6. `FinVector<DPOINT>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009265e4` | 268 | template instantiation | hidden | `FinVector<DPOINT>::AddItem(DPOINT const&)` | — | 1. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009266f0` | 96 | method | hidden | `egraf::EGraphicsContext::GetLineStart(DPOINT, DPOINT, double)` | — | 1. `DPOINT`<br>2. `DPOINT`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926750` | 96 | method | hidden | `egraf::EGraphicsContext::GetLineEnd(DPOINT, DPOINT, double)` | — | 1. `DPOINT`<br>2. `DPOINT`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009267b0` | 208 | method | hidden | `egraf::EGraphicsContext::GetRoundedCurveControlPoint1(DPOINT, DPOINT, double)` | — | 1. `DPOINT`<br>2. `DPOINT`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926880` | 220 | method | hidden | `egraf::EGraphicsContext::GetRoundedCurveControlPoint2(DPOINT, DPOINT, double)` | — | 1. `DPOINT`<br>2. `DPOINT`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092695c` | 188 | method | hidden | `egraf::EGraphicsContext::CalcPolygonBoundRect(FinVector<DPOINT> const&, double, SYS_LINEJOIN_TYPE)` | — | 1. `FinVector<DPOINT> const&`<br>2. `double`<br>3. `SYS_LINEJOIN_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926a18` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100926a60` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100926a8c` | 100 | C function | hidden | `_fopen_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926af0` | 24 | C function | hidden | `_fread_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926b08` | 24 | C function | hidden | `_fwrite_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926b20` | 8 | C function | hidden | `_ftell_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926b28` | 52 | C function | hidden | `_fseek_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926b5c` | 8 | C function | hidden | `_fclose_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926b64` | 8 | C function | hidden | `_ferror_file_func` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926b6c` | 76 | C function | hidden | `_fill_fopen_filefunc` | — | — | [MiniZip](../THIRD-PARTY.md#minizip) | `minizip-block:0x100926a8c-0x100926bb8` |
| `0x100926bb8` | 60 | destructor | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::~EDIT_CHORD_INFO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926bf4` | 96 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText(edraw::IMTRACKER const&, int)` | — | 1. `edraw::IMTRACKER const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926c54` | 600 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926eac` | 12 | method | hidden | `ftool::chord_tool::ChordTool::HasOpenEditText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926eb8` | 20 | namespace function | hidden | `ftool::chord_tool::IsEditChordTextOpen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926ecc` | 12 | method | hidden | `ftool::chord_tool::ChordTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926ed8` | 108 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::InsertText(__CFAttributedString const*, CFRange&, bool)` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926f44` | 12 | method | hidden | `ftool::chord_tool::ChordTool::InsertText(__CFString const*, CFRange&, bool) const` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926f50` | 108 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::InsertText(__CFString const*, CFRange&, bool)` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100926fbc` | 788 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::SetupInitialChordText(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009272d0` | 92 | method | hidden | `ftool::chord_tool::OverlayChordEditTextDraw::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092732c` | 92 | method | hidden | `ftool::chord_tool::OverlayChordEditTextDraw::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927388` | 104 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::ReHighlightEditText(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009273f0` | 128 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::SetupEditTextPaint()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927470` | 244 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::CloseEditText(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927564` | 696 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::SaveEditText(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x10092781c` | 36 | namespace function | hidden | `ftool::chord_tool::DoChordKeydownSearch(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927840` | 116 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009278b4` | 52 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::DoCloseByKey(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009278e8` | 124 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChordHorizontally(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927964` | 100 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChord(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009279c8` | 76 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::GetCurrentChordYPos(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927a14` | 276 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::MoveEditChordVertically(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927b28` | 308 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::UpdateCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927c5c` | 232 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::InterceptSpecialKeydown(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927d44` | 120 | method | hidden | `ftool::chord_tool::EDIT_CHORD_INFO::DoEditTextKey(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927dbc` | 16 | namespace function | hidden | `ftool::chord_tool::ClickInEditChordText(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927dcc` | 112 | namespace function | hidden | `ftool::chord_tool::DoSetChordCursor(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927e3c` | 20 | namespace function | hidden | `ftool::chord_tool::CloseEditChordText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927e50` | 20 | namespace function | hidden | `ftool::chord_tool::CouldPasteEditChordText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927e64` | 40 | namespace function | hidden | `ftool::chord_tool::CouldCopyEditChordText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100927e8c` | 540 | namespace function | hidden | `ftool::chord_tool::ChordTool_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009280a8` | 520 | namespace function | hidden | `ftool::chord_tool::ChordTool_DoNudge(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009282b0` | 332 | namespace function | hidden | `ftool::chord_tool::SetChordSelectionStartPoints()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009283fc` | 228 | namespace function | hidden | `ftool::chord_tool::ChordEditTextCommand(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009284e0` | 180 | namespace function | hidden | `ftool::chord_tool::StartTypeIntoScore(edraw::IMTRACKER const&, int, int, short)` | — | 1. `edraw::IMTRACKER const&`<br>2. `int`<br>3. `int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100928594` | 4 | namespace function | hidden | `ftool::chord_tool::ChordTool_PostUpdateTask_TypeIntoScore()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x100928598` | 88 | namespace function | hidden | `ftool::chord_tool::MoveChordEditCursor(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009285f0` | 12 | namespace function | hidden | `ftool::chord_tool::GetChordEditInci()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |
| `0x1009285fc` | 644 | static initializer | file-local | `__GLOBAL__sub_I_ChordKeydown.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:558` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1cd10` | 52 | cold clone | file-local | `COMPTIMESIG::DrawCompositeUpper(short, int, int, bool) const (.cold.1)`<br>part of `0x1009256e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009256e0; range-inference:558` |
| `0x100b1cd44` | 52 | cold clone | file-local | `COMPTIMESIG::DrawCompositeLower(short, int, int, bool) const (.cold.1)`<br>part of `0x100925998` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100925998; range-inference:558` |
| `0x100b1cd78` | 64 | cold clone | file-local | `ftool::chord_tool::EDIT_CHORD_INFO::SetupInitialChordText(int, int) (.cold.1)`<br>part of `0x100926fbc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100926fbc; range-inference:558` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102876468` | ≤ 28 | `__TEXT,__const` | static member | hidden | `FCNoteColors::m_DrawPassPercents` | used by code in this file only | 3 functions (`FCNoteColors::GetPassPercent`, `egraf::EGraphicsContext::GetRoundedCurveControlPoint1`, …): read 8 at +0x10; read 4 at +0x18 |  |
| `0x102908798` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::chord_tool::OverlayChordEditTextDraw` | used by code in this file only | 1 function (`ftool::chord_tool::OverlayChordEditTextDraw::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x102959d30` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `ftool::chord_tool::OverlayChordEditTextDraw::GetInstance()::oceid` | static in `ftool::chord_tool::OverlayChordEditTextDraw::GetInstance()` | 1 function (`ftool::chord_tool::OverlayChordEditTextDraw::GetInstance`): write 16 at +0x0 |  |
| `0x102959d40` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for ftool::chord_tool::OverlayChordEditTextDraw::GetInstance()::oceid` | static in `ftool::chord_tool::OverlayChordEditTextDraw::GetInstance()` | 1 function (`ftool::chord_tool::OverlayChordEditTextDraw::GetInstance`) |  |
| `0x102b986f8` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `PitchRepresentationValue` | used only by code in this file | 4 functions (`MidiNoteNumToMidiNoteStr`, `MidiNoteStrToMidiNoteNum`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b986fa` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `PitchRepresentationType` | used only by code in this file | 2 functions (`SetMIDIPitchRepType`, `GetMIDIPitchRepType`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b98700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 2 functions (`ftool::chord_tool::EDIT_CHORD_INFO::SetupInitialChordText`, `__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b98710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b987a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b987b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b987c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b987d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b987e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b987f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98850` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ChordKeydown.cpp`) | zero-filled |
| `0x102b98868` | ≤ 48 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::ChordEditText` | used only by code in this file | 17 functions (`ftool::chord_tool::ChordTool::HasOpenEditText`, `ftool::chord_tool::IsEditChordTextOpen`, …): read 8 at +0x0; write 8 at +0x0; read 2 at +0x8; write 2 at +0x8; read 2 at +0x28; write 2 at +0x28; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::chord_tool::OverlayChordEditTextDraw`

Vtable `0x102908798`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ftool::chord_tool::OverlayChordEditTextDraw::DrawOverlayObject(MusView*)` | [558](558-ChordKeydown.cpp.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
