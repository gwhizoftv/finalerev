# REPORTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 559 of 635 · previous: [ChordKeydown.cpp](558-ChordKeydown.cpp.md) · next: [DocumentOptions.cpp](560-DocumentOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100928880` |
| End (exclusive) | `0x100940394` |
| Bytes | 97,044 |
| Functions | 565 (607 names) |
| Static initializer | `__GLOBAL__sub_I_REPORTS.CPP` at `0x100940144`, 592 bytes |
| Types | static initializer 1, constructor 23, destructor 51, method 226, operator 12, C++ function 7, C function 1, thunk 5, template instantiation 115, library 124 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 590 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 545, file-local 20 |
| Main owners | `edraw` 23, `edraw::IMT_Attached_Table` 20, `edraw::MultiPoint_Attached_Table` 19, `edraw::Report_Object` 15, `std::__1` 15 |
| Cold parts at the end of the code | 25 (736 bytes) |
| Signatures | parameter types for 564, return types for 126; see [record layouts](record-layouts.md) |
| Data placed here | 200 objects: file-local static 22, qualified variable 1, typeinfo 59, typeinfo name 63, vtable 55 |
| Data bytes | 10,107 exact, plus at most 368 more |
| Exception tables | 112 (2,488 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100928880` | 936 | C++ function | hidden | `eELYshift(bool, int, short, short, short)` | — | 1. `bool`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100928c28` | 184 | C++ function | file-local | `SkipThisEntry(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100928ce0` | 372 | C++ function | file-local | `MoveLyricDetails(int, int, short, short)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100928e54` | 500 | C++ function | hidden | `mass_LYalt(short, short, short, LYALT_COMMAND, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `LYALT_COMMAND`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929048` | 1,368 | C++ function | hidden | `CloneLyrics(FINREGION const&, FINMUSICPOINT const&, short, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009295a0` | 180 | C++ function | hidden | `eEscan_notes(int, unsigned int, short)` | — | 1. `int`<br>2. `unsigned int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929654` | 48 | constructor | hidden | `edraw::Report_Object::Report_Object(edraw::Report_Object const&)` | none (constructor) | 1. `edraw::Report_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929684` | 36 | operator | hidden | `edraw::Report_Object::operator=(edraw::Report_Object const&)` | — | 1. `edraw::Report_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009296a8` | 112 | operator | hidden | `edraw::Report_Object::operator==(edraw::Report_Object const&) const` | — | 1. `edraw::Report_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929718` | 268 | method | hidden | `edraw::Report_Object::GetBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929824` | 32 | method | hidden | `edraw::Report_Object::GetBoundRect(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929844` | 16 | method | hidden | `edraw::Report_Object::GetDoubleBoundRect() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929854` | 40 | method | hidden | `edraw::Report_Object::GetDoubleBoundRect(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092987c` | 268 | method | hidden | `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | — | 1. `Efix32BoundRect&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929988` | 476 | method | hidden | `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | — | 1. `Efix32BoundRect&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929b64` | 16 | method | hidden | `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | — | 1. `eDoubleBoundRect&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929b74` | 500 | method | hidden | `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | — | 1. `eDoubleBoundRect&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929d68` | 376 | method | hidden | `edraw::Meas_Att_Smartshape_Object::Hilite(HILITE_TYPE) const` | — | 1. `HILITE_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929ee0` | 276 | method | hidden | `edraw::Meas_Att_Smartshape_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | — | 1. `HILITE_TYPE`<br>2. `Efix32BoundRect const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929ff4` | 540 | method | hidden | `edraw::Report_Object::Hilite(HILITE_TYPE) const` | — | 1. `HILITE_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a210` | 32 | method | hidden | `edraw::Report_Object::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a230` | 504 | method | hidden | `edraw::Report_Object::HitTest(EPOINT const&) const` | — | 1. `EPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a428` | 68 | operator | hidden | `edraw::Beat_Attached_Object::operator=(edraw::Beat_Attached_Object const&)` | — | 1. `edraw::Beat_Attached_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a46c` | 100 | constructor | hidden | `edraw::Beat_Attached_Object::Beat_Attached_Object(edraw::Beat_Attached_Object const&)` | none (constructor) | 1. `edraw::Beat_Attached_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a4d0` | 92 | constructor | hidden | `edraw::Expression_Object::Expression_Object(edraw::Expression_Object const&)` | none (constructor) | 1. `edraw::Expression_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a52c` | 136 | method | hidden | `edraw::Expression_Object::BuildObject(short, short, MeasExprAssign const&)` | — | 1. `short`<br>2. `short`<br>3. `MeasExprAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a5b4` | 40 | method | hidden | `edraw::Chord_Object::BuildObject(short, short, short, ChordAssign const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `ChordAssign const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a5dc` | 100 | operator | hidden | `edraw::Expression_Object::operator=(edraw::Expression_Object const&)` | — | 1. `edraw::Expression_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a640` | 160 | method | hidden | `edraw::Expression_Object::UpdateObjectPositionAndAttachment(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a6e0` | 188 | method | hidden | `edraw::Chord_Object::UpdateObjectPositionAndAttachment(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a79c` | 8 | method | hidden | `edraw::Fretboard_Object::UpdateObjectPositionAndAttachment(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7a4` | 36 | method | hidden | `edraw::Expression_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | — | 1. `bool`<br>2. `UpdateRectList*`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7c8` | 36 | method | hidden | `edraw::Chord_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | — | 1. `bool`<br>2. `UpdateRectList*`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7ec` | 4 | method | hidden | `edraw::Fretboard_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | — | 1. `bool`<br>2. `UpdateRectList*`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7f0` | 24 | method | hidden | `edraw::Meas_Att_Smartshape_Object::DrawAttachmentLines(UpdateRectList*, bool) const` | — | 1. `UpdateRectList*`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a808` | 328 | method | hidden | `edraw::Lyric_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | — | 1. `bool`<br>2. `UpdateRectList*`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a950` | 16 | method | hidden | `edraw::Expression_Object::DeleteActualObjectAndUpdateMeasFlag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a960` | 20 | method | hidden | `edraw::Chord_Object::DeleteActualObjectAndUpdateMeasFlag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a974` | 4 | method | hidden | `edraw::Fretboard_Object::DeleteActualObjectAndUpdateMeasFlag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a978` | 348 | method | hidden | `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | — | 1. `HILITE_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092aad4` | 224 | method | hidden | `edraw::Expression_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | — | 1. `HILITE_TYPE`<br>2. `Efix32BoundRect const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092abb4` | 224 | method | hidden | `edraw::Chord_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | — | 1. `HILITE_TYPE`<br>2. `Efix32BoundRect const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ac94` | 168 | method | hidden | `edraw::Lyric_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | — | 1. `HILITE_TYPE`<br>2. `Efix32BoundRect const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ad3c` | 224 | method | hidden | `edraw::Fretboard_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | — | 1. `HILITE_TYPE`<br>2. `Efix32BoundRect const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ae1c` | 80 | destructor | hidden | `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ae6c` | 8 | method | hidden | `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ae74` | 136 | method | hidden | `edraw::Repeat_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092aefc` | 20 | method | hidden | `edraw::IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092af10` | 104 | method | hidden | `edraw::Clef_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092af78` | 104 | method | hidden | `edraw::Key_Sig_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092afe0` | 104 | method | hidden | `edraw::Time_Sig_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b048` | 104 | method | hidden | `edraw::Meas_Att_Text_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b0b0` | 104 | method | hidden | `edraw::Meas_Att_Ossia_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b118` | 120 | method | hidden | `edraw::Expression_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b190` | 104 | method | hidden | `edraw::Chord_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b1f8` | 104 | method | hidden | `edraw::Fretboard_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b260` | 68 | operator | hidden | `edraw::Meas_Number_Object::operator=(edraw::Meas_Number_Object const&)` | — | 1. `edraw::Meas_Number_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b2a4` | 120 | method | hidden | `edraw::Meas_Number_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b31c` | 120 | method | hidden | `edraw::AudioClip_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b394` | 48 | method | hidden | `edraw::AudioClip_Object::Hilite(HILITE_TYPE) const` | — | 1. `HILITE_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b3c4` | 48 | method | hidden | `edraw::AudioClip_Object::HitTest(EPOINT const&) const` | — | 1. `EPOINT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b3f4` | 128 | method | hidden | `edraw::Articulation_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b474` | 160 | method | hidden | `edraw::Lyric_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b514` | 128 | method | hidden | `edraw::SlurSlice_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b594` | 152 | method | hidden | `edraw::Multi_IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b62c` | 152 | method | hidden | `edraw::Multi_Entry_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b6c4` | 68 | operator | hidden | `edraw::Multi_Entry_Attached_Report_Obj::operator=(edraw::Multi_Entry_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Entry_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b708` | 120 | method | hidden | `edraw::Multi_Inst_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b780` | 184 | method | hidden | `edraw::Multi_Note_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b838` | 84 | operator | hidden | `edraw::Multi_Note_Attached_Report_Obj::operator=(edraw::Multi_Note_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Note_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b88c` | 184 | method | hidden | `edraw::Multi_Lyric_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b944` | 96 | method | hidden | `edraw::Group_Repeat_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b9a4` | 112 | method | hidden | `edraw::Group_Name_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ba14` | 112 | method | hidden | `edraw::Group_Bracket_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ba84` | 104 | operator | hidden | `edraw::Smartshape_Object::operator=(edraw::Smartshape_Object const&)` | — | 1. `edraw::Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092baec` | 128 | method | hidden | `edraw::Meas_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bb6c` | 40 | method | hidden | `edraw::Meas_Att_Smartshape_Object::CanDrawAttachmentLine(short, unsigned short) const` | — | 1. `short`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bb94` | 128 | method | hidden | `edraw::Entry_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bc14` | 128 | method | hidden | `edraw::Lyric_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bc94` | 96 | method | hidden | `edraw::Tuplet_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bcf4` | 128 | method | hidden | `edraw::Note_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bd74` | 96 | method | hidden | `edraw::Tie_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bdd4` | 72 | method | hidden | `edraw::Page_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092be1c` | 44 | operator | hidden | `edraw::Page_Attached_Report_Obj::operator=(edraw::Page_Attached_Report_Obj const&)` | — | 1. `edraw::Page_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092be48` | 136 | method | hidden | `edraw::Page_Att_Text_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bed0` | 120 | method | hidden | `edraw::Page_Att_Ossia_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bf48` | 96 | method | hidden | `edraw::StaffName_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | — | 1. `edraw::Report_Object const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bfa8` | 136 | constructor | hidden | `edraw::HitList_Item::HitList_Item(edraw::HitList_Item const&)` | none (constructor) | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c030` | 4 | constructor | hidden | `edraw::HitList_Item::HitList_Item(edraw::HitList_Item const&)` | none (constructor) | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c034` | 64 | constructor | hidden | `edraw::HitList_Item::HitList_Item(edraw::Report_Object const&)` | none (constructor) | 1. `edraw::Report_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c074` | 72 | destructor | hidden | `edraw::HitList_Item::~HitList_Item()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c0bc` | 184 | operator | hidden | `edraw::HitList_Item::operator=(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c174` | 16 | method | hidden | `edraw::HitList_Item::SetIMTOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c184` | 112 | method | hidden | `edraw::HitList_Item::SetEntry(edraw::ENTREPORT const&)` | — | 1. `edraw::ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c1f4` | 72 | method | hidden | `edraw::HitList_Item::SetReport(edraw::Report_Object const&)` | — | 1. `edraw::Report_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c23c` | 228 | constructor | hidden | `edraw::IMT_Attached_Table::IMT_Attached_Table()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c320` | 52 | destructor | hidden | `FinVector<edraw::Chord_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c354` | 52 | destructor | hidden | `FinVector<edraw::AudioClip_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c388` | 52 | destructor | hidden | `FinVector<edraw::Meas_Number_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c3bc` | 52 | destructor | hidden | `FinVector<edraw::Expression_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c3f0` | 52 | destructor | hidden | `FinVector<edraw::Meas_Att_Ossia_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c424` | 52 | destructor | hidden | `FinVector<edraw::Meas_Att_Text_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c458` | 52 | destructor | hidden | `FinVector<edraw::Repeat_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c48c` | 52 | destructor | hidden | `FinVector<edraw::Time_Sig_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c4c0` | 52 | destructor | hidden | `FinVector<edraw::Key_Sig_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c4f4` | 52 | destructor | hidden | `FinVector<edraw::Clef_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c528` | 4 | constructor | hidden | `edraw::IMT_Attached_Table::IMT_Attached_Table()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c52c` | 652 | constructor | hidden | `edraw::IMT_Attached_Table::IMT_Attached_Table(edraw::IMT_Attached_Table const&)` | none (constructor) | 1. `edraw::IMT_Attached_Table const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c7b8` | 4 | constructor | hidden | `edraw::IMT_Attached_Table::IMT_Attached_Table(edraw::IMT_Attached_Table const&)` | none (constructor) | 1. `edraw::IMT_Attached_Table const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c7bc` | 988 | method | hidden | `edraw::IMT_Attached_Table::HitTest(ERECT const&, unsigned int, int, edraw::IMTRACKER const&, FinVector<edraw::HitList_Item>&, bool) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `int`<br>4. `edraw::IMTRACKER const&`<br>5. `FinVector<edraw::HitList_Item>&`<br>6. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092cb98` | 132 | template instantiation | hidden | `FinVector<edraw::Clef_Object>::Iterate(bool (*)(FinVector<edraw::Clef_Object> const&, int, edraw::Clef_Object const&, void*), void*) const`<br>also `FinVector<edraw::Group_Repeat_Object>::Iterate(bool (*)(FinVector<edraw::Group_Repeat_Object> const&, int, edraw::Group_Repeat_Object const&, void*), void*) const`<br>also `FinVector<edraw::Repeat_Object>::Iterate(bool (*)(FinVector<edraw::Repeat_Object> const&, int, edraw::Repeat_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Clef_Object> const&, int, edraw::Clef_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092cc1c` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Clef_Object>(FinVector<edraw::Clef_Object> const&, int, edraw::Clef_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Clef_Object> const&`<br>2. `int`<br>3. `edraw::Clef_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092cec4` | 152 | template instantiation | hidden | `FinVector<edraw::AudioClip_Object>::Iterate(bool (*)(FinVector<edraw::AudioClip_Object> const&, int, edraw::AudioClip_Object const&, void*), void*) const`<br>also `FinVector<edraw::Group_Bracket_Object>::Iterate(bool (*)(FinVector<edraw::Group_Bracket_Object> const&, int, edraw::Group_Bracket_Object const&, void*), void*) const`<br>also `FinVector<edraw::Group_Name_Object>::Iterate(bool (*)(FinVector<edraw::Group_Name_Object> const&, int, edraw::Group_Name_Object const&, void*), void*) const`<br>also `FinVector<edraw::Key_Sig_Object>::Iterate(bool (*)(FinVector<edraw::Key_Sig_Object> const&, int, edraw::Key_Sig_Object const&, void*), void*) const`<br>also `FinVector<edraw::Meas_Att_Ossia_Object>::Iterate(bool (*)(FinVector<edraw::Meas_Att_Ossia_Object> const&, int, edraw::Meas_Att_Ossia_Object const&, void*), void*) const`<br>also `FinVector<edraw::Meas_Att_Text_Object>::Iterate(bool (*)(FinVector<edraw::Meas_Att_Text_Object> const&, int, edraw::Meas_Att_Text_Object const&, void*), void*) const`<br>also `FinVector<edraw::Meas_Number_Object>::Iterate(bool (*)(FinVector<edraw::Meas_Number_Object> const&, int, edraw::Meas_Number_Object const&, void*), void*) const`<br>also `FinVector<edraw::Page_Att_Ossia_Object>::Iterate(bool (*)(FinVector<edraw::Page_Att_Ossia_Object> const&, int, edraw::Page_Att_Ossia_Object const&, void*), void*) const`<br>also `FinVector<edraw::Page_Att_Text_Object>::Iterate(bool (*)(FinVector<edraw::Page_Att_Text_Object> const&, int, edraw::Page_Att_Text_Object const&, void*), void*) const`<br>also `FinVector<edraw::Time_Sig_Object>::Iterate(bool (*)(FinVector<edraw::Time_Sig_Object> const&, int, edraw::Time_Sig_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::AudioClip_Object> const&, int, edraw::AudioClip_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092cf5c` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Key_Sig_Object>(FinVector<edraw::Key_Sig_Object> const&, int, edraw::Key_Sig_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Key_Sig_Object> const&`<br>2. `int`<br>3. `edraw::Key_Sig_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d204` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Time_Sig_Object>(FinVector<edraw::Time_Sig_Object> const&, int, edraw::Time_Sig_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Time_Sig_Object> const&`<br>2. `int`<br>3. `edraw::Time_Sig_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d4ac` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Repeat_Object>(FinVector<edraw::Repeat_Object> const&, int, edraw::Repeat_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Repeat_Object> const&`<br>2. `int`<br>3. `edraw::Repeat_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d754` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Meas_Att_Text_Object>(FinVector<edraw::Meas_Att_Text_Object> const&, int, edraw::Meas_Att_Text_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Meas_Att_Text_Object> const&`<br>2. `int`<br>3. `edraw::Meas_Att_Text_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092d9fc` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Meas_Att_Ossia_Object>(FinVector<edraw::Meas_Att_Ossia_Object> const&, int, edraw::Meas_Att_Ossia_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Meas_Att_Ossia_Object> const&`<br>2. `int`<br>3. `edraw::Meas_Att_Ossia_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092dca4` | 132 | template instantiation | hidden | `FinVector<edraw::Expression_Object>::Iterate(bool (*)(FinVector<edraw::Expression_Object> const&, int, edraw::Expression_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Expression_Object> const&, int, edraw::Expression_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092dd28` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Expression_Object>(FinVector<edraw::Expression_Object> const&, int, edraw::Expression_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Expression_Object> const&`<br>2. `int`<br>3. `edraw::Expression_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092dfd0` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Meas_Number_Object>(FinVector<edraw::Meas_Number_Object> const&, int, edraw::Meas_Number_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Meas_Number_Object> const&`<br>2. `int`<br>3. `edraw::Meas_Number_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092e278` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::AudioClip_Object>(FinVector<edraw::AudioClip_Object> const&, int, edraw::AudioClip_Object const&, void*)` | `bool` | 1. `FinVector<edraw::AudioClip_Object> const&`<br>2. `int`<br>3. `edraw::AudioClip_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092e520` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Chord_Object>(FinVector<edraw::Chord_Object> const&, int, edraw::Chord_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Chord_Object> const&`<br>2. `int`<br>3. `edraw::Chord_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092e7c8` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Fretboard_Object>(FinVector<edraw::Fretboard_Object> const&, int, edraw::Fretboard_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Fretboard_Object> const&`<br>2. `int`<br>3. `edraw::Fretboard_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ea70` | 228 | C++ function | hidden | `DoSelectionsIntersect(ERECT const&, ERECT const&)` | — | 1. `ERECT const&`<br>2. `ERECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092eb54` | 88 | method | hidden | `edraw::IMT_Attached_Table::FindReportObject(edraw::Clef_Object const&)` | — | 1. `edraw::Clef_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ebac` | 288 | template instantiation | hidden | `FinVector<edraw::Clef_Object>::FindItem(edraw::Clef_Object const&, edraw::Clef_Object*) const` | — | 1. `edraw::Clef_Object const&`<br>2. `edraw::Clef_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092eccc` | 264 | template instantiation | hidden | `FinVector<edraw::Key_Sig_Object>::FindItem(edraw::Key_Sig_Object const&, edraw::Key_Sig_Object*) const` | — | 1. `edraw::Key_Sig_Object const&`<br>2. `edraw::Key_Sig_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092edd4` | 264 | template instantiation | hidden | `FinVector<edraw::Time_Sig_Object>::FindItem(edraw::Time_Sig_Object const&, edraw::Time_Sig_Object*) const` | — | 1. `edraw::Time_Sig_Object const&`<br>2. `edraw::Time_Sig_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092eedc` | 304 | template instantiation | hidden | `FinVector<edraw::Repeat_Object>::FindItem(edraw::Repeat_Object const&, edraw::Repeat_Object*) const` | — | 1. `edraw::Repeat_Object const&`<br>2. `edraw::Repeat_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f00c` | 264 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Text_Object>::FindItem(edraw::Meas_Att_Text_Object const&, edraw::Meas_Att_Text_Object*) const` | — | 1. `edraw::Meas_Att_Text_Object const&`<br>2. `edraw::Meas_Att_Text_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f114` | 264 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Ossia_Object>::FindItem(edraw::Meas_Att_Ossia_Object const&, edraw::Meas_Att_Ossia_Object*) const` | — | 1. `edraw::Meas_Att_Ossia_Object const&`<br>2. `edraw::Meas_Att_Ossia_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f21c` | 260 | template instantiation | hidden | `FinVector<edraw::Expression_Object>::FindItem(edraw::Expression_Object const&, edraw::Expression_Object*) const` | — | 1. `edraw::Expression_Object const&`<br>2. `edraw::Expression_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f320` | 280 | template instantiation | hidden | `FinVector<edraw::Meas_Number_Object>::FindItem(edraw::Meas_Number_Object const&, edraw::Meas_Number_Object*) const` | — | 1. `edraw::Meas_Number_Object const&`<br>2. `edraw::Meas_Number_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f438` | 248 | template instantiation | hidden | `FinVector<edraw::AudioClip_Object>::FindItem(edraw::AudioClip_Object const&, edraw::AudioClip_Object*) const` | — | 1. `edraw::AudioClip_Object const&`<br>2. `edraw::AudioClip_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f530` | 116 | method | hidden | `edraw::IMT_Attached_Table::FindReportObject(edraw::Chord_Object const&)` | — | 1. `edraw::Chord_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f5a4` | 332 | template instantiation | hidden | `FinVector<edraw::Chord_Object>::FindItem(edraw::Chord_Object const&, edraw::Chord_Object*) const` | — | 1. `edraw::Chord_Object const&`<br>2. `edraw::Chord_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f6f0` | 332 | template instantiation | hidden | `FinVector<edraw::Fretboard_Object>::FindItem(edraw::Fretboard_Object const&, edraw::Fretboard_Object*) const` | — | 1. `edraw::Fretboard_Object const&`<br>2. `edraw::Fretboard_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f83c` | 868 | method | hidden | `edraw::IMT_Attached_Table::FindReportObject(edraw::IMT_Attached_Report_Obj const&)` | — | 1. `edraw::IMT_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092fba0` | 2,296 | method | hidden | `edraw::IMT_Attached_Table::DeleteReportObject(edraw::IMT_Attached_Report_Obj const&)` | — | 1. `edraw::IMT_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930498` | 184 | template instantiation | hidden | `FinVector<edraw::Clef_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930550` | 208 | template instantiation | hidden | `FinVector<edraw::Key_Sig_Object>::DeleteItem(int)`<br>also `FinVector<edraw::Meas_Att_Text_Object>::DeleteItem(int)`<br>also `FinVector<edraw::Time_Sig_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930620` | 200 | template instantiation | hidden | `FinVector<edraw::Repeat_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009306e8` | 200 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Ossia_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009307b0` | 156 | template instantiation | hidden | `FinVector<edraw::Expression_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093084c` | 216 | template instantiation | hidden | `FinVector<edraw::Meas_Number_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930924` | 200 | template instantiation | hidden | `FinVector<edraw::AudioClip_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009309ec` | 228 | template instantiation | hidden | `FinVector<edraw::Chord_Object>::DeleteItem(int)`<br>also `FinVector<edraw::Fretboard_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930ad0` | 204 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Clef_Object const&)` | — | 1. `edraw::Clef_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930b9c` | 412 | template instantiation | hidden | `FinVector<edraw::Clef_Object>::AddItem(edraw::Clef_Object const&)` | — | 1. `edraw::Clef_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930d38` | 216 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Key_Sig_Object const&)` | — | 1. `edraw::Key_Sig_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930e10` | 384 | template instantiation | hidden | `FinVector<edraw::Key_Sig_Object>::AddItem(edraw::Key_Sig_Object const&)` | — | 1. `edraw::Key_Sig_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930f90` | 216 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Time_Sig_Object const&)` | — | 1. `edraw::Time_Sig_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931068` | 384 | template instantiation | hidden | `FinVector<edraw::Time_Sig_Object>::AddItem(edraw::Time_Sig_Object const&)` | — | 1. `edraw::Time_Sig_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009311e8` | 212 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Repeat_Object const&)` | — | 1. `edraw::Repeat_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009312bc` | 292 | template instantiation | hidden | `FinVector<edraw::Repeat_Object>::AddItem(edraw::Repeat_Object const&)` | — | 1. `edraw::Repeat_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009313e0` | 216 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Meas_Att_Text_Object const&)` | — | 1. `edraw::Meas_Att_Text_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009314b8` | 384 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Text_Object>::AddItem(edraw::Meas_Att_Text_Object const&)` | — | 1. `edraw::Meas_Att_Text_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931638` | 216 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Meas_Att_Ossia_Object const&)` | — | 1. `edraw::Meas_Att_Ossia_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931710` | 384 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Ossia_Object>::AddItem(edraw::Meas_Att_Ossia_Object const&)` | — | 1. `edraw::Meas_Att_Ossia_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931890` | 140 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Expression_Object const&)` | — | 1. `edraw::Expression_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093191c` | 412 | template instantiation | hidden | `FinVector<edraw::Expression_Object>::AddItem(edraw::Expression_Object const&)` | — | 1. `edraw::Expression_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931ab8` | 224 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Meas_Number_Object const&)` | — | 1. `edraw::Meas_Number_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931b98` | 400 | template instantiation | hidden | `FinVector<edraw::Meas_Number_Object>::AddItem(edraw::Meas_Number_Object const&)` | — | 1. `edraw::Meas_Number_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931d28` | 224 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::AudioClip_Object const&)` | — | 1. `edraw::AudioClip_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931e08` | 352 | template instantiation | hidden | `FinVector<edraw::AudioClip_Object>::AddItem(edraw::AudioClip_Object const&)` | — | 1. `edraw::AudioClip_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931f68` | 240 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Chord_Object const&)` | — | 1. `edraw::Chord_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932058` | 352 | template instantiation | hidden | `FinVector<edraw::Chord_Object>::AddItem(edraw::Chord_Object const&)` | — | 1. `edraw::Chord_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009321b8` | 240 | method | hidden | `edraw::IMT_Attached_Table::AddReportObject(edraw::Fretboard_Object const&)` | — | 1. `edraw::Fretboard_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009322a8` | 352 | template instantiation | hidden | `FinVector<edraw::Fretboard_Object>::AddItem(edraw::Fretboard_Object const&)` | — | 1. `edraw::Fretboard_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932408` | 184 | constructor | hidden | `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009324c0` | 200 | method | hidden | `edraw::MultiPoint_Attached_Table::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932588` | 160 | method | hidden | `edraw::MultiPoint_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932628` | 148 | method | hidden | `edraw::Multi_IMT_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009326bc` | 180 | method | hidden | `edraw::Multi_Entry_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932770` | 412 | method | hidden | `edraw::Multi_Inst_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093290c` | 180 | method | hidden | `edraw::Multi_Note_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009329c0` | 148 | method | hidden | `edraw::Multi_Lyric_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932a54` | 4 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Meas_Att_Smartshape_Object const&)` | — | 1. `edraw::Meas_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932a58` | 144 | method | hidden | `edraw::Multi_IMT_Attached_Table::AddReportObject(edraw::Meas_Att_Smartshape_Object const&)` | — | 1. `edraw::Meas_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932ae8` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Entry_Att_Smartshape_Object const&)` | — | 1. `edraw::Entry_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932af0` | 144 | method | hidden | `edraw::Multi_Entry_Attached_Table::AddReportObject(edraw::Entry_Att_Smartshape_Object const&)` | — | 1. `edraw::Entry_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932b80` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Tuplet_Object const&)` | — | 1. `edraw::Tuplet_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932b88` | 232 | method | hidden | `edraw::Multi_Entry_Attached_Table::AddReportObject(edraw::Tuplet_Object const&)` | — | 1. `edraw::Tuplet_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932c70` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Group_Repeat_Object const&)` | — | 1. `edraw::Group_Repeat_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932c78` | 180 | method | hidden | `edraw::Multi_Inst_Attached_Table::AddReportObject(edraw::Group_Repeat_Object const&)` | — | 1. `edraw::Group_Repeat_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932d2c` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Group_Name_Object const&)` | — | 1. `edraw::Group_Name_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932d34` | 200 | method | hidden | `edraw::Multi_Inst_Attached_Table::AddReportObject(edraw::Group_Name_Object const&)` | — | 1. `edraw::Group_Name_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932dfc` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Group_Bracket_Object const&)` | — | 1. `edraw::Group_Bracket_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932e04` | 200 | method | hidden | `edraw::Multi_Inst_Attached_Table::AddReportObject(edraw::Group_Bracket_Object const&)` | — | 1. `edraw::Group_Bracket_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932ecc` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Tie_Object const&)` | — | 1. `edraw::Tie_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932ed4` | 168 | method | hidden | `edraw::Multi_Note_Attached_Table::AddReportObject(edraw::Tie_Object const&)` | — | 1. `edraw::Tie_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932f7c` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Note_Att_Smartshape_Object const&)` | — | 1. `edraw::Note_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932f84` | 144 | method | hidden | `edraw::Multi_Note_Attached_Table::AddReportObject(edraw::Note_Att_Smartshape_Object const&)` | — | 1. `edraw::Note_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933014` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Lyric_Att_Smartshape_Object const&)` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093301c` | 144 | method | hidden | `edraw::Multi_Lyric_Attached_Table::AddReportObject(edraw::Lyric_Att_Smartshape_Object const&)` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009330ac` | 4 | method | hidden | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Meas_Att_Smartshape_Object const&) const` | — | 1. `edraw::Meas_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009330b0` | 104 | method | hidden | `edraw::Multi_IMT_Attached_Table::FindReportObject(edraw::Meas_Att_Smartshape_Object const&) const` | — | 1. `edraw::Meas_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933118` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Entry_Att_Smartshape_Object const&) const` | — | 1. `edraw::Entry_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933120` | 104 | method | hidden | `edraw::Multi_Entry_Attached_Table::FindReportObject(edraw::Entry_Att_Smartshape_Object const&) const` | — | 1. `edraw::Entry_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933188` | 116 | method | hidden | `edraw::Multi_Inst_Attached_Table::FindReportObject(edraw::Group_Name_Object const&) const` | — | 1. `edraw::Group_Name_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009331fc` | 116 | method | hidden | `edraw::Multi_Inst_Attached_Table::FindReportObject(edraw::Group_Bracket_Object const&) const` | — | 1. `edraw::Group_Bracket_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933270` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Tie_Object const&) const` | — | 1. `edraw::Tie_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933278` | 116 | method | hidden | `edraw::Multi_Note_Attached_Table::FindReportObject(edraw::Tie_Object const&) const` | — | 1. `edraw::Tie_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009332ec` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Note_Att_Smartshape_Object const&) const` | — | 1. `edraw::Note_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009332f4` | 104 | method | hidden | `edraw::Multi_Note_Attached_Table::FindReportObject(edraw::Note_Att_Smartshape_Object const&) const` | — | 1. `edraw::Note_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093335c` | 8 | method | hidden | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Lyric_Att_Smartshape_Object const&) const` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933364` | 104 | method | hidden | `edraw::Multi_Lyric_Attached_Table::FindReportObject(edraw::Lyric_Att_Smartshape_Object const&) const` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009333cc` | 292 | method | hidden | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::MultiPoint_Report_Obj const&)` | — | 1. `edraw::MultiPoint_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009334f0` | 148 | method | hidden | `edraw::Multi_IMT_Attached_Table::FindReportObject(edraw::Multi_IMT_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_IMT_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933584` | 264 | method | hidden | `edraw::Multi_Entry_Attached_Table::FindReportObject(edraw::Multi_Entry_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Entry_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093368c` | 308 | method | hidden | `edraw::Multi_Inst_Attached_Table::FindReportObject(edraw::Multi_Inst_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Inst_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009337c0` | 264 | method | hidden | `edraw::Multi_Note_Attached_Table::FindReportObject(edraw::Multi_Note_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Note_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009338c8` | 148 | method | hidden | `edraw::Multi_Lyric_Attached_Table::FindReportObject(edraw::Multi_Lyric_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Lyric_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093395c` | 292 | method | hidden | `edraw::MultiPoint_Attached_Table::DeleteReportObject(edraw::MultiPoint_Report_Obj const&)` | — | 1. `edraw::MultiPoint_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933a80` | 108 | method | hidden | `edraw::Multi_IMT_Attached_Table::DeleteReportObject(edraw::Multi_IMT_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_IMT_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933aec` | 376 | method | hidden | `edraw::Multi_Entry_Attached_Table::DeleteReportObject(edraw::Multi_Entry_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Entry_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933c64` | 252 | method | hidden | `edraw::Multi_Inst_Attached_Table::DeleteReportObject(edraw::Multi_Inst_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Inst_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933d60` | 180 | method | hidden | `edraw::Multi_Note_Attached_Table::DeleteReportObject(edraw::Multi_Note_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Note_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933e14` | 108 | method | hidden | `edraw::Multi_Lyric_Attached_Table::DeleteReportObject(edraw::Multi_Lyric_Attached_Report_Obj const&)` | — | 1. `edraw::Multi_Lyric_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933e80` | 144 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::Iterate(bool (*)(FinVector<edraw::Meas_Att_Smartshape_Object> const&, int, edraw::Meas_Att_Smartshape_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Meas_Att_Smartshape_Object> const&, int, edraw::Meas_Att_Smartshape_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933f10` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Meas_Att_Smartshape_Object>(FinVector<edraw::Meas_Att_Smartshape_Object> const&, int, edraw::Meas_Att_Smartshape_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Meas_Att_Smartshape_Object> const&`<br>2. `int`<br>3. `edraw::Meas_Att_Smartshape_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009341b8` | 272 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::FindItem(edraw::Meas_Att_Smartshape_Object const&, edraw::Meas_Att_Smartshape_Object*) const` | — | 1. `edraw::Meas_Att_Smartshape_Object const&`<br>2. `edraw::Meas_Att_Smartshape_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009342c8` | 84 | operator | hidden | `edraw::Meas_Att_Smartshape_Object::operator=(edraw::Meas_Att_Smartshape_Object const&)` | — | 1. `edraw::Meas_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093431c` | 272 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::AddItem(edraw::Meas_Att_Smartshape_Object const&)` | — | 1. `edraw::Meas_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093442c` | 184 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009344e4` | 52 | destructor | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100934518` | 144 | template instantiation | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::Iterate(bool (*)(FinVector<edraw::Entry_Att_Smartshape_Object> const&, int, edraw::Entry_Att_Smartshape_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Entry_Att_Smartshape_Object> const&, int, edraw::Entry_Att_Smartshape_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009345a8` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Entry_Att_Smartshape_Object>(FinVector<edraw::Entry_Att_Smartshape_Object> const&, int, edraw::Entry_Att_Smartshape_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Entry_Att_Smartshape_Object> const&`<br>2. `int`<br>3. `edraw::Entry_Att_Smartshape_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100934850` | 152 | template instantiation | hidden | `FinVector<edraw::Page_Object>::Iterate(bool (*)(FinVector<edraw::Page_Object> const&, int, edraw::Page_Object const&, void*), void*) const`<br>also `FinVector<edraw::Tuplet_Object>::Iterate(bool (*)(FinVector<edraw::Tuplet_Object> const&, int, edraw::Tuplet_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Page_Object> const&, int, edraw::Page_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009348e8` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Tuplet_Object>(FinVector<edraw::Tuplet_Object> const&, int, edraw::Tuplet_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Tuplet_Object> const&`<br>2. `int`<br>3. `edraw::Tuplet_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100934b90` | 200 | template instantiation | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::FindItem(edraw::Entry_Att_Smartshape_Object const&, edraw::Entry_Att_Smartshape_Object*) const` | — | 1. `edraw::Entry_Att_Smartshape_Object const&`<br>2. `edraw::Entry_Att_Smartshape_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100934c58` | 272 | template instantiation | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::AddItem(edraw::Entry_Att_Smartshape_Object const&)` | — | 1. `edraw::Entry_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100934d68` | 296 | template instantiation | hidden | `FinVector<edraw::Tuplet_Object>::FindItem(edraw::Tuplet_Object const&, edraw::Tuplet_Object*) const` | — | 1. `edraw::Tuplet_Object const&`<br>2. `edraw::Tuplet_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100934e90` | 416 | template instantiation | hidden | `FinVector<edraw::Tuplet_Object>::AddItem(edraw::Tuplet_Object const&)` | — | 1. `edraw::Tuplet_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935030` | 184 | template instantiation | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009350e8` | 232 | template instantiation | hidden | `FinVector<edraw::Tuplet_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009351d0` | 52 | destructor | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935204` | 144 | template instantiation | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::Iterate(bool (*)(FinVector<edraw::Lyric_Att_Smartshape_Object> const&, int, edraw::Lyric_Att_Smartshape_Object const&, void*), void*) const`<br>also `FinVector<edraw::Note_Att_Smartshape_Object>::Iterate(bool (*)(FinVector<edraw::Note_Att_Smartshape_Object> const&, int, edraw::Note_Att_Smartshape_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Lyric_Att_Smartshape_Object> const&, int, edraw::Lyric_Att_Smartshape_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935294` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Note_Att_Smartshape_Object>(FinVector<edraw::Note_Att_Smartshape_Object> const&, int, edraw::Note_Att_Smartshape_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Note_Att_Smartshape_Object> const&`<br>2. `int`<br>3. `edraw::Note_Att_Smartshape_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093553c` | 152 | template instantiation | hidden | `FinVector<edraw::Tie_Object>::Iterate(bool (*)(FinVector<edraw::Tie_Object> const&, int, edraw::Tie_Object const&, void*), void*) const` | — | 1. `bool (*)(FinVector<edraw::Tie_Object> const&, int, edraw::Tie_Object const&, void*)`<br>2. `void*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009355d4` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Tie_Object>(FinVector<edraw::Tie_Object> const&, int, edraw::Tie_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Tie_Object> const&`<br>2. `int`<br>3. `edraw::Tie_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093587c` | 176 | template instantiation | hidden | `FinVector<edraw::Tie_Object>::FindItem(edraw::Tie_Object const&, edraw::Tie_Object*) const` | — | 1. `edraw::Tie_Object const&`<br>2. `edraw::Tie_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093592c` | 296 | template instantiation | hidden | `FinVector<edraw::Tie_Object>::AddItem(edraw::Tie_Object const&)` | — | 1. `edraw::Tie_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935a54` | 272 | template instantiation | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::FindItem(edraw::Note_Att_Smartshape_Object const&, edraw::Note_Att_Smartshape_Object*) const` | — | 1. `edraw::Note_Att_Smartshape_Object const&`<br>2. `edraw::Note_Att_Smartshape_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935b64` | 124 | operator | hidden | `edraw::Lyric_Att_Smartshape_Object::operator=(edraw::Lyric_Att_Smartshape_Object const&)`<br>also `edraw::Note_Att_Smartshape_Object::operator=(edraw::Note_Att_Smartshape_Object const&)` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935be0` | 272 | template instantiation | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::AddItem(edraw::Note_Att_Smartshape_Object const&)` | — | 1. `edraw::Note_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935cf0` | 184 | template instantiation | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::DeleteItem(int)`<br>also `FinVector<edraw::Note_Att_Smartshape_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935da8` | 192 | template instantiation | hidden | `FinVector<edraw::Tie_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100935e68` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Lyric_Att_Smartshape_Object>(FinVector<edraw::Lyric_Att_Smartshape_Object> const&, int, edraw::Lyric_Att_Smartshape_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Lyric_Att_Smartshape_Object> const&`<br>2. `int`<br>3. `edraw::Lyric_Att_Smartshape_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936110` | 272 | template instantiation | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::FindItem(edraw::Lyric_Att_Smartshape_Object const&, edraw::Lyric_Att_Smartshape_Object*) const` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&`<br>2. `edraw::Lyric_Att_Smartshape_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936220` | 272 | template instantiation | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::AddItem(edraw::Lyric_Att_Smartshape_Object const&)` | — | 1. `edraw::Lyric_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936330` | 52 | destructor | hidden | `FinVector<edraw::Group_Name_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936364` | 52 | destructor | hidden | `FinVector<edraw::Group_Repeat_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936398` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Group_Repeat_Object>(FinVector<edraw::Group_Repeat_Object> const&, int, edraw::Group_Repeat_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Group_Repeat_Object> const&`<br>2. `int`<br>3. `edraw::Group_Repeat_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936640` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Group_Name_Object>(FinVector<edraw::Group_Name_Object> const&, int, edraw::Group_Name_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Group_Name_Object> const&`<br>2. `int`<br>3. `edraw::Group_Name_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009368e8` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Group_Bracket_Object>(FinVector<edraw::Group_Bracket_Object> const&, int, edraw::Group_Bracket_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Group_Bracket_Object> const&`<br>2. `int`<br>3. `edraw::Group_Bracket_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936b90` | 272 | template instantiation | hidden | `FinVector<edraw::Group_Repeat_Object>::FindItem(edraw::Group_Repeat_Object const&, edraw::Group_Repeat_Object*) const` | — | 1. `edraw::Group_Repeat_Object const&`<br>2. `edraw::Group_Repeat_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936ca0` | 396 | template instantiation | hidden | `FinVector<edraw::Group_Repeat_Object>::AddItem(edraw::Group_Repeat_Object const&)` | — | 1. `edraw::Group_Repeat_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936e2c` | 232 | template instantiation | hidden | `FinVector<edraw::Group_Name_Object>::FindItem(edraw::Group_Name_Object const&, edraw::Group_Name_Object*) const` | — | 1. `edraw::Group_Name_Object const&`<br>2. `edraw::Group_Name_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100936f14` | 352 | template instantiation | hidden | `FinVector<edraw::Group_Name_Object>::AddItem(edraw::Group_Name_Object const&)` | — | 1. `edraw::Group_Name_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937074` | 232 | template instantiation | hidden | `FinVector<edraw::Group_Bracket_Object>::FindItem(edraw::Group_Bracket_Object const&, edraw::Group_Bracket_Object*) const` | — | 1. `edraw::Group_Bracket_Object const&`<br>2. `edraw::Group_Bracket_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093715c` | 352 | template instantiation | hidden | `FinVector<edraw::Group_Bracket_Object>::AddItem(edraw::Group_Bracket_Object const&)` | — | 1. `edraw::Group_Bracket_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009372bc` | 184 | template instantiation | hidden | `FinVector<edraw::Group_Repeat_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937374` | 200 | template instantiation | hidden | `FinVector<edraw::Group_Bracket_Object>::DeleteItem(int)`<br>also `FinVector<edraw::Group_Name_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093743c` | 52 | destructor | hidden | `FinVector<edraw::Page_Att_Text_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937470` | 44 | constructor | hidden | `edraw::Page_Attached_Table::Page_Attached_Table()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093749c` | 60 | method | hidden | `edraw::Page_Attached_Table::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009374d8` | 180 | method | hidden | `edraw::Page_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093758c` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Page_Att_Text_Object>(FinVector<edraw::Page_Att_Text_Object> const&, int, edraw::Page_Att_Text_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Page_Att_Text_Object> const&`<br>2. `int`<br>3. `edraw::Page_Att_Text_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937834` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Page_Att_Ossia_Object>(FinVector<edraw::Page_Att_Ossia_Object> const&, int, edraw::Page_Att_Ossia_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Page_Att_Ossia_Object> const&`<br>2. `int`<br>3. `edraw::Page_Att_Ossia_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937adc` | 184 | method | hidden | `edraw::Page_Attached_Table::AddReportObject(edraw::Page_Att_Text_Object const&)` | — | 1. `edraw::Page_Att_Text_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937b94` | 232 | template instantiation | hidden | `FinVector<edraw::Page_Att_Text_Object>::FindItem(edraw::Page_Att_Text_Object const&, edraw::Page_Att_Text_Object*) const` | — | 1. `edraw::Page_Att_Text_Object const&`<br>2. `edraw::Page_Att_Text_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937c7c` | 352 | template instantiation | hidden | `FinVector<edraw::Page_Att_Text_Object>::AddItem(edraw::Page_Att_Text_Object const&)` | — | 1. `edraw::Page_Att_Text_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937ddc` | 208 | method | hidden | `edraw::Page_Attached_Table::AddReportObject(edraw::Page_Att_Ossia_Object const&)` | — | 1. `edraw::Page_Att_Ossia_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937eac` | 248 | template instantiation | hidden | `FinVector<edraw::Page_Att_Ossia_Object>::FindItem(edraw::Page_Att_Ossia_Object const&, edraw::Page_Att_Ossia_Object*) const` | — | 1. `edraw::Page_Att_Ossia_Object const&`<br>2. `edraw::Page_Att_Ossia_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937fa4` | 368 | template instantiation | hidden | `FinVector<edraw::Page_Att_Ossia_Object>::AddItem(edraw::Page_Att_Ossia_Object const&)` | — | 1. `edraw::Page_Att_Ossia_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938114` | 112 | method | hidden | `edraw::Page_Attached_Table::FindReportObject(edraw::Page_Att_Text_Object const&)` | — | 1. `edraw::Page_Att_Text_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938184` | 216 | method | hidden | `edraw::Page_Attached_Table::FindReportObject(edraw::Page_Attached_Report_Obj const&)` | — | 1. `edraw::Page_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093825c` | 732 | method | hidden | `edraw::Page_Attached_Table::DeleteReportObject(edraw::Page_Attached_Report_Obj const&)` | — | 1. `edraw::Page_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938538` | 192 | template instantiation | hidden | `FinVector<edraw::Page_Att_Ossia_Object>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009385f8` | 104 | constructor | hidden | `edraw::Page_Table::Page_Table()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938660` | 4 | constructor | hidden | `edraw::Page_Table::Page_Table()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938664` | 172 | constructor | hidden | `edraw::Page_Table::Page_Table(short, short, EHRECT const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938710` | 268 | method | hidden | `edraw::Page_Table::ResetInitParams(short, short, EHRECT const&, EPAGERANGE*)` | — | 1. `short`<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `EPAGERANGE*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093881c` | 4 | constructor | hidden | `edraw::Page_Table::Page_Table(short, short, EHRECT const&)` | none (constructor) | 1. `short`<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938820` | 16 | method | hidden | `edraw::Page_Table::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938830` | 8 | method | hidden | `edraw::Page_Table::SetViewStyle(ViewStyle)` | — | 1. `ViewStyle` (layout: [ViewStyle](record-layouts.md#layout-ViewStyle)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938838` | 156 | method | hidden | `edraw::Page_Table::HitTest(ERECT const&, unsigned int, unsigned short, FinVector<edraw::HitList_Item>&) const` | — | 1. `ERECT const&`<br>2. `unsigned int`<br>3. `unsigned short`<br>4. `FinVector<edraw::HitList_Item>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009388d4` | 680 | template instantiation | hidden | `bool edraw::HitTestFinList<edraw::Page_Object>(FinVector<edraw::Page_Object> const&, int, edraw::Page_Object const&, void*)` | `bool` | 1. `FinVector<edraw::Page_Object> const&`<br>2. `int`<br>3. `edraw::Page_Object const&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938b7c` | 200 | method | hidden | `edraw::Page_Table::AddReportObject(edraw::Page_Object const&)` | — | 1. `edraw::Page_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938c44` | 264 | template instantiation | hidden | `FinVector<edraw::Page_Object>::FindItem(edraw::Page_Object const&, edraw::Page_Object*) const` | — | 1. `edraw::Page_Object const&`<br>2. `edraw::Page_Object*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938d4c` | 384 | template instantiation | hidden | `FinVector<edraw::Page_Object>::AddItem(edraw::Page_Object const&)` | — | 1. `edraw::Page_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938ecc` | 112 | method | hidden | `edraw::Page_Table::FindReportObject(edraw::Page_Object const&) const` | — | 1. `edraw::Page_Object const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938f3c` | 220 | method | hidden | `edraw::Page_Table::GetHardPageRect(short, EHRECT&) const` | — | 1. `short`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939018` | 104 | method | hidden | `edraw::Page_Table::GetPageRange(EPAGERANGE*) const` | — | 1. `EPAGERANGE*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939080` | 16 | method | hidden | `edraw::Multi_IMT_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939090` | 24 | method | hidden | `edraw::Multi_Entry_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390a8` | 16 | method | hidden | `edraw::Multi_Note_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390b8` | 16 | method | hidden | `edraw::Multi_Lyric_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390c8` | 36 | method | hidden | `edraw::Articulation_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390ec` | 8 | method | hidden | `edraw::Articulation_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390f4` | 72 | method | hidden | `edraw::Articulation_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093913c` | 36 | method | hidden | `edraw::Lyric_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939160` | 8 | method | hidden | `edraw::Lyric_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939168` | 72 | method | hidden | `edraw::Lyric_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009391b0` | 36 | method | hidden | `edraw::SlurSlice_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009391d4` | 108 | method | hidden | `edraw::SlurSlice_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939240` | 24 | method | hidden | `edraw::Meas_Att_Ossia_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939258` | 8 | method | hidden | `edraw::Meas_Att_Ossia_Object::GetObjectTool() const`<br>also `edraw::Page_Att_Ossia_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939260` | 100 | method | hidden | `edraw::Meas_Att_Ossia_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009392c4` | 24 | method | hidden | `edraw::Clef_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009392dc` | 8 | method | hidden | `edraw::Clef_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009392e4` | 116 | method | hidden | `edraw::Clef_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939358` | 16 | method | hidden | `edraw::Key_Sig_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939368` | 100 | method | hidden | `edraw::Key_Sig_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009393cc` | 24 | method | hidden | `edraw::Time_Sig_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009393e4` | 8 | method | hidden | `edraw::Time_Sig_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009393ec` | 100 | method | hidden | `edraw::Time_Sig_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939450` | 24 | method | hidden | `edraw::Repeat_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939468` | 8 | method | hidden | `edraw::Group_Repeat_Object::GetObjectTool() const`<br>also `edraw::Repeat_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939470` | 72 | method | hidden | `edraw::Repeat_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009394b8` | 24 | method | hidden | `edraw::Meas_Att_Text_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009394d0` | 8 | method | hidden | `edraw::Meas_Att_Text_Object::GetObjectTool() const`<br>also `edraw::Page_Att_Text_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009394d8` | 100 | method | hidden | `edraw::Meas_Att_Text_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093953c` | 16 | method | hidden | `edraw::Meas_Number_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093954c` | 108 | method | hidden | `edraw::Meas_Number_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009395b8` | 24 | method | hidden | `edraw::AudioClip_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009395d0` | 8 | method | hidden | `edraw::AudioClip_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009395d8` | 84 | method | hidden | `edraw::AudioClip_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093962c` | 36 | method | hidden | `edraw::Expression_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939650` | 8 | method | hidden | `edraw::Expression_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939658` | 132 | method | hidden | `edraw::Expression_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009396dc` | 36 | method | hidden | `edraw::Chord_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939700` | 8 | method | hidden | `edraw::Chord_Object::GetObjectTool() const`<br>also `edraw::Fretboard_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939708` | 100 | method | hidden | `edraw::Chord_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093976c` | 36 | method | hidden | `edraw::Fretboard_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939790` | 100 | method | hidden | `edraw::Fretboard_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009397f4` | 80 | destructor | hidden | `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939844` | 28 | method | hidden | `edraw::Meas_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939860` | 8 | method | hidden | `edraw::Meas_Att_Smartshape_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939868` | 72 | method | hidden | `edraw::Meas_Att_Smartshape_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009398b0` | 68 | thunk | hidden | `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()`<br>also `non-virtual thunk to edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()`<br>also `non-virtual thunk to edraw::Note_Att_Smartshape_Object::~Note_Att_Smartshape_Object()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009398f4` | 8 | thunk | hidden | `non-virtual thunk to edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009398fc` | 20 | destructor | hidden | `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939910` | 36 | method | hidden | `edraw::Entry_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939934` | 8 | method | hidden | `edraw::Entry_Att_Smartshape_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093993c` | 72 | method | hidden | `edraw::Entry_Att_Smartshape_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939984` | 8 | thunk | hidden | `non-virtual thunk to edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093998c` | 24 | thunk | hidden | `non-virtual thunk to edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009399a4` | 80 | destructor | hidden | `edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()`<br>also `edraw::Note_Att_Smartshape_Object::~Note_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009399f4` | 80 | destructor | hidden | `edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()`<br>also `edraw::Note_Att_Smartshape_Object::~Note_Att_Smartshape_Object()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939a44` | 28 | method | hidden | `edraw::Note_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939a60` | 8 | method | hidden | `edraw::Lyric_Att_Smartshape_Object::GetObjectTool() const`<br>also `edraw::Note_Att_Smartshape_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939a68` | 72 | method | hidden | `edraw::Note_Att_Smartshape_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939ab0` | 8 | thunk | hidden | `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()`<br>also `non-virtual thunk to edraw::Note_Att_Smartshape_Object::~Note_Att_Smartshape_Object()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939ab8` | 28 | method | hidden | `edraw::Lyric_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939ad4` | 72 | method | hidden | `edraw::Lyric_Att_Smartshape_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939b1c` | 36 | method | hidden | `edraw::Tuplet_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939b40` | 8 | method | hidden | `edraw::Tuplet_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939b48` | 116 | method | hidden | `edraw::Tuplet_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939bbc` | 28 | method | hidden | `edraw::Tie_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939bd8` | 8 | method | hidden | `edraw::Tie_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939be0` | 72 | method | hidden | `edraw::Tie_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939c28` | 36 | method | hidden | `edraw::Group_Repeat_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939c4c` | 108 | method | hidden | `edraw::Group_Repeat_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939cb8` | 36 | method | hidden | `edraw::Group_Name_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939cdc` | 84 | method | hidden | `edraw::Group_Name_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939d30` | 36 | method | hidden | `edraw::Group_Bracket_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939d54` | 84 | method | hidden | `edraw::Group_Bracket_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939da8` | 12 | method | hidden | `edraw::Page_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939db4` | 8 | method | hidden | `edraw::Page_Object::GetObjectTool() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939dbc` | 100 | method | hidden | `edraw::Page_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939e20` | 24 | method | hidden | `edraw::Page_Att_Text_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939e38` | 84 | method | hidden | `edraw::Page_Att_Text_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939e8c` | 16 | method | hidden | `edraw::Page_Att_Ossia_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939e9c` | 92 | method | hidden | `edraw::Page_Att_Ossia_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939ef8` | 12 | method | hidden | `edraw::StaffName_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939f04` | 92 | method | hidden | `edraw::StaffName_Object::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939f60` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100939fa8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100939fd4` | 24 | method | hidden | `edraw::Beat_Attached_Object::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939fec` | 196 | constructor | hidden | `edraw::Meas_Att_Smartshape_Object::Meas_Att_Smartshape_Object(edraw::Meas_Att_Smartshape_Object const&)` | none (constructor) | 1. `edraw::Meas_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a0b0` | 52 | destructor | hidden | `FinVector<edraw::Tie_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a0e4` | 52 | destructor | hidden | `FinVector<edraw::Tie_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a118` | 12 | template instantiation | hidden | `FinVector<edraw::Tie_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a124` | 148 | library | hidden | `std::__1::vector<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a1b8` | 488 | library | hidden | `std::__1::vector<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a3a0` | 144 | library | hidden | `std::__1::vector<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a430` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Tie_Object, std::__1::allocator<edraw::Tie_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Tie_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Tie_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a4ac` | 96 | constructor | hidden | `edraw::Tie_Object::Tie_Object(edraw::Tie_Object const&)` | none (constructor) | 1. `edraw::Tie_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a50c` | 96 | constructor | hidden | `edraw::Multi_Note_Attached_Report_Obj::Multi_Note_Attached_Report_Obj(edraw::Multi_Note_Attached_Report_Obj const&)` | none (constructor) | 1. `edraw::Multi_Note_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a56c` | 104 | destructor | hidden | `edraw::Multi_Inst_Attached_Table::~Multi_Inst_Attached_Table()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a5d4` | 52 | destructor | hidden | `FinVector<edraw::Group_Bracket_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a608` | 52 | destructor | hidden | `FinVector<edraw::Group_Bracket_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a63c` | 12 | template instantiation | hidden | `FinVector<edraw::Group_Bracket_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a648` | 148 | library | hidden | `std::__1::vector<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a6dc` | 448 | library | hidden | `std::__1::vector<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a89c` | 104 | library | hidden | `std::__1::vector<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a904` | 124 | library | hidden | `std::__1::__split_buffer<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::AudioClip_Object>&)`<br>also `std::__1::__split_buffer<edraw::Group_Bracket_Object, std::__1::allocator<edraw::Group_Bracket_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Group_Bracket_Object>&)`<br>also `std::__1::__split_buffer<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Group_Name_Object>&)`<br>also `std::__1::__split_buffer<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Key_Sig_Object>&)`<br>also `std::__1::__split_buffer<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Meas_Att_Ossia_Object>&)`<br>also `std::__1::__split_buffer<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Meas_Att_Text_Object>&)`<br>also `std::__1::__split_buffer<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Meas_Number_Object>&)`<br>also `std::__1::__split_buffer<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Page_Att_Ossia_Object>&)`<br>also `std::__1::__split_buffer<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Page_Att_Text_Object>&)`<br>also `std::__1::__split_buffer<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Time_Sig_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::AudioClip_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a980` | 96 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Group_Bracket_Object>, edraw::Group_Bracket_Object*>(std::__1::allocator<edraw::Group_Bracket_Object>&, edraw::Group_Bracket_Object*, edraw::Group_Bracket_Object*, edraw::Group_Bracket_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Group_Bracket_Object>&`<br>2. `edraw::Group_Bracket_Object*`<br>3. `edraw::Group_Bracket_Object*`<br>4. `edraw::Group_Bracket_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093a9e0` | 52 | destructor | hidden | `FinVector<edraw::Tuplet_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093aa14` | 52 | destructor | hidden | `FinVector<edraw::Tuplet_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093aa48` | 12 | template instantiation | hidden | `FinVector<edraw::Tuplet_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093aa54` | 148 | library | hidden | `std::__1::vector<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093aae8` | 376 | library | hidden | `std::__1::vector<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ac60` | 124 | library | hidden | `std::__1::vector<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093acdc` | 104 | library | hidden | `std::__1::vector<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ad44` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Tuplet_Object, std::__1::allocator<edraw::Tuplet_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Tuplet_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Tuplet_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093adc0` | 128 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Tuplet_Object>, edraw::Tuplet_Object*>(std::__1::allocator<edraw::Tuplet_Object>&, edraw::Tuplet_Object*, edraw::Tuplet_Object*, edraw::Tuplet_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Tuplet_Object>&`<br>2. `edraw::Tuplet_Object*`<br>3. `edraw::Tuplet_Object*`<br>4. `edraw::Tuplet_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ae40` | 52 | destructor | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093ae74` | 52 | destructor | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093aea8` | 12 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093aeb4` | 140 | library | hidden | `std::__1::vector<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093af40` | 252 | library | hidden | `std::__1::vector<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b03c` | 160 | library | hidden | `std::__1::vector<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b0dc` | 160 | library | hidden | `std::__1::__split_buffer<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b17c` | 144 | library | hidden | `std::__1::vector<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b20c` | 120 | library | hidden | `std::__1::__split_buffer<edraw::Meas_Att_Smartshape_Object, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Meas_Att_Smartshape_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b284` | 96 | constructor | hidden | `edraw::Repeat_Object::Repeat_Object(edraw::Repeat_Object const&)` | none (constructor) | 1. `edraw::Repeat_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b2e4` | 152 | constructor | hidden | `edraw::Note_Att_Smartshape_Object::Note_Att_Smartshape_Object(edraw::Note_Att_Smartshape_Object const&)` | none (constructor) | 1. `edraw::Note_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b37c` | 152 | constructor | hidden | `edraw::Lyric_Att_Smartshape_Object::Lyric_Att_Smartshape_Object(edraw::Lyric_Att_Smartshape_Object const&)` | none (constructor) | 1. `edraw::Lyric_Att_Smartshape_Object const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b414` | 96 | constructor | hidden | `edraw::Multi_Lyric_Attached_Report_Obj::Multi_Lyric_Attached_Report_Obj(edraw::Multi_Lyric_Attached_Report_Obj const&)` | none (constructor) | 1. `edraw::Multi_Lyric_Attached_Report_Obj const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b474` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<EPOINT*>::value && is_constructible<EPOINT, std::__1::iterator_traits<EPOINT*>::reference>::value, void>::type std::__1::vector<EPOINT, std::__1::allocator<EPOINT>>::assign<EPOINT*>(EPOINT*, EPOINT*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<EPOINT*>::value && is_constructible<EPOINT, std::__1::iterator_traits<EPOINT*>::reference>::value, void>::type` | 1. `EPOINT*`<br>2. `EPOINT*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b5a4` | 52 | destructor | hidden | `FinVector<edraw::Clef_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b5d8` | 12 | template instantiation | hidden | `FinVector<edraw::Clef_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b5e4` | 124 | library | hidden | `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b660` | 424 | library | hidden | `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b808` | 104 | library | hidden | `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b870` | 136 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Clef_Object>, edraw::Clef_Object*>(std::__1::allocator<edraw::Clef_Object>&, edraw::Clef_Object*, edraw::Clef_Object*, edraw::Clef_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Clef_Object>&`<br>2. `edraw::Clef_Object*`<br>3. `edraw::Clef_Object*`<br>4. `edraw::Clef_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b8f8` | 52 | destructor | hidden | `FinVector<edraw::Key_Sig_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b92c` | 12 | template instantiation | hidden | `FinVector<edraw::Key_Sig_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093b938` | 148 | library | hidden | `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093b9cc` | 456 | library | hidden | `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bb94` | 104 | library | hidden | `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bbfc` | 112 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Key_Sig_Object>, edraw::Key_Sig_Object*>(std::__1::allocator<edraw::Key_Sig_Object>&, edraw::Key_Sig_Object*, edraw::Key_Sig_Object*, edraw::Key_Sig_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Key_Sig_Object>&`<br>2. `edraw::Key_Sig_Object*`<br>3. `edraw::Key_Sig_Object*`<br>4. `edraw::Key_Sig_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bc6c` | 52 | destructor | hidden | `FinVector<edraw::Time_Sig_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093bca0` | 12 | template instantiation | hidden | `FinVector<edraw::Time_Sig_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093bcac` | 148 | library | hidden | `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bd40` | 456 | library | hidden | `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bf08` | 104 | library | hidden | `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bf70` | 112 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Time_Sig_Object>, edraw::Time_Sig_Object*>(std::__1::allocator<edraw::Time_Sig_Object>&, edraw::Time_Sig_Object*, edraw::Time_Sig_Object*, edraw::Time_Sig_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Time_Sig_Object>&`<br>2. `edraw::Time_Sig_Object*`<br>3. `edraw::Time_Sig_Object*`<br>4. `edraw::Time_Sig_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093bfe0` | 52 | destructor | hidden | `FinVector<edraw::Repeat_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c014` | 12 | template instantiation | hidden | `FinVector<edraw::Repeat_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c020` | 124 | library | hidden | `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c09c` | 440 | library | hidden | `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c254` | 144 | library | hidden | `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c2e4` | 52 | destructor | hidden | `FinVector<edraw::Meas_Att_Text_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c318` | 12 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Text_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c324` | 148 | library | hidden | `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c3b8` | 448 | library | hidden | `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c578` | 104 | library | hidden | `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c5e0` | 112 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Meas_Att_Text_Object>, edraw::Meas_Att_Text_Object*>(std::__1::allocator<edraw::Meas_Att_Text_Object>&, edraw::Meas_Att_Text_Object*, edraw::Meas_Att_Text_Object*, edraw::Meas_Att_Text_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Meas_Att_Text_Object>&`<br>2. `edraw::Meas_Att_Text_Object*`<br>3. `edraw::Meas_Att_Text_Object*`<br>4. `edraw::Meas_Att_Text_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c650` | 52 | destructor | hidden | `FinVector<edraw::Meas_Att_Ossia_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c684` | 12 | template instantiation | hidden | `FinVector<edraw::Meas_Att_Ossia_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c690` | 148 | library | hidden | `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c724` | 448 | library | hidden | `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c8e4` | 104 | library | hidden | `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c94c` | 112 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Meas_Att_Ossia_Object>, edraw::Meas_Att_Ossia_Object*>(std::__1::allocator<edraw::Meas_Att_Ossia_Object>&, edraw::Meas_Att_Ossia_Object*, edraw::Meas_Att_Ossia_Object*, edraw::Meas_Att_Ossia_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Meas_Att_Ossia_Object>&`<br>2. `edraw::Meas_Att_Ossia_Object*`<br>3. `edraw::Meas_Att_Ossia_Object*`<br>4. `edraw::Meas_Att_Ossia_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093c9bc` | 52 | destructor | hidden | `FinVector<edraw::Expression_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c9f0` | 12 | template instantiation | hidden | `FinVector<edraw::Expression_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093c9fc` | 104 | library | hidden | `std::__1::__vector_base<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ca64` | 124 | library | hidden | `std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093cae0` | 480 | library | hidden | `std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ccc0` | 104 | library | hidden | `std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093cd28` | 164 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Expression_Object>, edraw::Expression_Object*>(std::__1::allocator<edraw::Expression_Object>&, edraw::Expression_Object*, edraw::Expression_Object*, edraw::Expression_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Expression_Object>&`<br>2. `edraw::Expression_Object*`<br>3. `edraw::Expression_Object*`<br>4. `edraw::Expression_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093cdcc` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ce20` | 52 | destructor | hidden | `FinVector<edraw::Meas_Number_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093ce54` | 12 | template instantiation | hidden | `FinVector<edraw::Meas_Number_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093ce60` | 148 | library | hidden | `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093cef4` | 456 | library | hidden | `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d0bc` | 104 | library | hidden | `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d124` | 120 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Meas_Number_Object>, edraw::Meas_Number_Object*>(std::__1::allocator<edraw::Meas_Number_Object>&, edraw::Meas_Number_Object*, edraw::Meas_Number_Object*, edraw::Meas_Number_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Meas_Number_Object>&`<br>2. `edraw::Meas_Number_Object*`<br>3. `edraw::Meas_Number_Object*`<br>4. `edraw::Meas_Number_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d19c` | 52 | destructor | hidden | `FinVector<edraw::AudioClip_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093d1d0` | 12 | template instantiation | hidden | `FinVector<edraw::AudioClip_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093d1dc` | 148 | library | hidden | `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d270` | 448 | library | hidden | `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d430` | 104 | library | hidden | `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d498` | 96 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::AudioClip_Object>, edraw::AudioClip_Object*>(std::__1::allocator<edraw::AudioClip_Object>&, edraw::AudioClip_Object*, edraw::AudioClip_Object*, edraw::AudioClip_Object*&)` | `void` | 1. `std::__1::allocator<edraw::AudioClip_Object>&`<br>2. `edraw::AudioClip_Object*`<br>3. `edraw::AudioClip_Object*`<br>4. `edraw::AudioClip_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d4f8` | 52 | destructor | hidden | `FinVector<edraw::Chord_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093d52c` | 12 | template instantiation | hidden | `FinVector<edraw::Chord_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093d538` | 148 | library | hidden | `std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d5cc` | 472 | library | hidden | `std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d7a4` | 192 | library | hidden | `std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d864` | 124 | library | hidden | `std::__1::__split_buffer<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Chord_Object>&)`<br>also `std::__1::__split_buffer<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Fretboard_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Chord_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d8e0` | 52 | destructor | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093d914` | 12 | template instantiation | hidden | `FinVector<edraw::Entry_Att_Smartshape_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093d920` | 104 | library | hidden | `std::__1::__vector_base<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093d988` | 140 | library | hidden | `std::__1::vector<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093da14` | 340 | library | hidden | `std::__1::vector<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093db68` | 144 | library | hidden | `std::__1::vector<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093dbf8` | 120 | library | hidden | `std::__1::__split_buffer<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Entry_Att_Smartshape_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093dc70` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Entry_Att_Smartshape_Object, std::__1::allocator<edraw::Entry_Att_Smartshape_Object>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093dcc4` | 52 | destructor | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093dcf8` | 12 | template instantiation | hidden | `FinVector<edraw::Note_Att_Smartshape_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093dd04` | 104 | library | hidden | `std::__1::__vector_base<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>>::~__vector_base()`<br>also `std::__1::__vector_base<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093dd6c` | 140 | library | hidden | `std::__1::vector<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ddf8` | 252 | library | hidden | `std::__1::vector<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093def4` | 172 | library | hidden | `std::__1::vector<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093dfa0` | 172 | library | hidden | `std::__1::__split_buffer<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e04c` | 144 | library | hidden | `std::__1::vector<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e0dc` | 120 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&)`<br>also `std::__1::__split_buffer<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::Note_Att_Smartshape_Object>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e154` | 84 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edraw::Note_Att_Smartshape_Object, std::__1::allocator<edraw::Note_Att_Smartshape_Object>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e1a8` | 52 | destructor | hidden | `FinVector<edraw::Group_Repeat_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093e1dc` | 12 | template instantiation | hidden | `FinVector<edraw::Group_Repeat_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093e1e8` | 124 | library | hidden | `std::__1::vector<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e264` | 400 | library | hidden | `std::__1::vector<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e3f4` | 104 | library | hidden | `std::__1::vector<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Group_Repeat_Object, std::__1::allocator<edraw::Group_Repeat_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e45c` | 128 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Group_Repeat_Object>, edraw::Group_Repeat_Object*>(std::__1::allocator<edraw::Group_Repeat_Object>&, edraw::Group_Repeat_Object*, edraw::Group_Repeat_Object*, edraw::Group_Repeat_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Group_Repeat_Object>&`<br>2. `edraw::Group_Repeat_Object*`<br>3. `edraw::Group_Repeat_Object*`<br>4. `edraw::Group_Repeat_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e4dc` | 52 | destructor | hidden | `FinVector<edraw::Group_Name_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093e510` | 12 | template instantiation | hidden | `FinVector<edraw::Group_Name_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093e51c` | 148 | library | hidden | `std::__1::vector<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e5b0` | 448 | library | hidden | `std::__1::vector<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e770` | 104 | library | hidden | `std::__1::vector<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Group_Name_Object, std::__1::allocator<edraw::Group_Name_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e7d8` | 96 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Group_Name_Object>, edraw::Group_Name_Object*>(std::__1::allocator<edraw::Group_Name_Object>&, edraw::Group_Name_Object*, edraw::Group_Name_Object*, edraw::Group_Name_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Group_Name_Object>&`<br>2. `edraw::Group_Name_Object*`<br>3. `edraw::Group_Name_Object*`<br>4. `edraw::Group_Name_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e838` | 52 | destructor | hidden | `FinVector<edraw::Page_Att_Text_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093e86c` | 12 | template instantiation | hidden | `FinVector<edraw::Page_Att_Text_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093e878` | 148 | library | hidden | `std::__1::vector<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093e90c` | 352 | library | hidden | `std::__1::vector<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ea6c` | 100 | library | hidden | `std::__1::vector<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ead0` | 104 | library | hidden | `std::__1::vector<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Page_Att_Text_Object, std::__1::allocator<edraw::Page_Att_Text_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093eb38` | 96 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Page_Att_Text_Object>, edraw::Page_Att_Text_Object*>(std::__1::allocator<edraw::Page_Att_Text_Object>&, edraw::Page_Att_Text_Object*, edraw::Page_Att_Text_Object*, edraw::Page_Att_Text_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Page_Att_Text_Object>&`<br>2. `edraw::Page_Att_Text_Object*`<br>3. `edraw::Page_Att_Text_Object*`<br>4. `edraw::Page_Att_Text_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093eb98` | 52 | destructor | hidden | `FinVector<edraw::Fretboard_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093ebcc` | 52 | destructor | hidden | `FinVector<edraw::Fretboard_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093ec00` | 12 | template instantiation | hidden | `FinVector<edraw::Fretboard_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093ec0c` | 148 | library | hidden | `std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093eca0` | 472 | library | hidden | `std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ee78` | 192 | library | hidden | `std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093ef38` | 116 | library | hidden | `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::vector(std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>> const&)` | — | 1. `std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093efac` | 136 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Clef_Object*>::value, void>::type std::__1::vector<edraw::Clef_Object, std::__1::allocator<edraw::Clef_Object>>::__construct_at_end<edraw::Clef_Object*>(edraw::Clef_Object*, edraw::Clef_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Clef_Object*>::value, void>::type` | 1. `edraw::Clef_Object*`<br>2. `edraw::Clef_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f034` | 136 | library | hidden | `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::vector(std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>> const&)` | — | 1. `std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f0bc` | 120 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Key_Sig_Object*>::value, void>::type std::__1::vector<edraw::Key_Sig_Object, std::__1::allocator<edraw::Key_Sig_Object>>::__construct_at_end<edraw::Key_Sig_Object*>(edraw::Key_Sig_Object*, edraw::Key_Sig_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Key_Sig_Object*>::value, void>::type` | 1. `edraw::Key_Sig_Object*`<br>2. `edraw::Key_Sig_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f134` | 136 | library | hidden | `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::vector(std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>> const&)` | — | 1. `std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f1bc` | 120 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Time_Sig_Object*>::value, void>::type std::__1::vector<edraw::Time_Sig_Object, std::__1::allocator<edraw::Time_Sig_Object>>::__construct_at_end<edraw::Time_Sig_Object*>(edraw::Time_Sig_Object*, edraw::Time_Sig_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Time_Sig_Object*>::value, void>::type` | 1. `edraw::Time_Sig_Object*`<br>2. `edraw::Time_Sig_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f234` | 156 | library | hidden | `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>>::vector(std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>> const&)` | — | 1. `std::__1::vector<edraw::Repeat_Object, std::__1::allocator<edraw::Repeat_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f2d0` | 136 | library | hidden | `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::vector(std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>> const&)` | — | 1. `std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f358` | 120 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Meas_Att_Text_Object*>::value, void>::type std::__1::vector<edraw::Meas_Att_Text_Object, std::__1::allocator<edraw::Meas_Att_Text_Object>>::__construct_at_end<edraw::Meas_Att_Text_Object*>(edraw::Meas_Att_Text_Object*, edraw::Meas_Att_Text_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Meas_Att_Text_Object*>::value, void>::type` | 1. `edraw::Meas_Att_Text_Object*`<br>2. `edraw::Meas_Att_Text_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f3d0` | 136 | library | hidden | `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::vector(std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>> const&)` | — | 1. `std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f458` | 120 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Meas_Att_Ossia_Object*>::value, void>::type std::__1::vector<edraw::Meas_Att_Ossia_Object, std::__1::allocator<edraw::Meas_Att_Ossia_Object>>::__construct_at_end<edraw::Meas_Att_Ossia_Object*>(edraw::Meas_Att_Ossia_Object*, edraw::Meas_Att_Ossia_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Meas_Att_Ossia_Object*>::value, void>::type` | 1. `edraw::Meas_Att_Ossia_Object*`<br>2. `edraw::Meas_Att_Ossia_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f4d0` | 116 | library | hidden | `std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::vector(std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>> const&)` | — | 1. `std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f544` | 68 | library | hidden | `std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f588` | 164 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Expression_Object*>::value, void>::type std::__1::vector<edraw::Expression_Object, std::__1::allocator<edraw::Expression_Object>>::__construct_at_end<edraw::Expression_Object*>(edraw::Expression_Object*, edraw::Expression_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Expression_Object*>::value, void>::type` | 1. `edraw::Expression_Object*`<br>2. `edraw::Expression_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f62c` | 136 | library | hidden | `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::vector(std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>> const&)` | — | 1. `std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f6b4` | 128 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Meas_Number_Object*>::value, void>::type std::__1::vector<edraw::Meas_Number_Object, std::__1::allocator<edraw::Meas_Number_Object>>::__construct_at_end<edraw::Meas_Number_Object*>(edraw::Meas_Number_Object*, edraw::Meas_Number_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::Meas_Number_Object*>::value, void>::type` | 1. `edraw::Meas_Number_Object*`<br>2. `edraw::Meas_Number_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f734` | 136 | library | hidden | `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::vector(std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>> const&)` | — | 1. `std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f7bc` | 104 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::AudioClip_Object*>::value, void>::type std::__1::vector<edraw::AudioClip_Object, std::__1::allocator<edraw::AudioClip_Object>>::__construct_at_end<edraw::AudioClip_Object*>(edraw::AudioClip_Object*, edraw::AudioClip_Object*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edraw::AudioClip_Object*>::value, void>::type` | 1. `edraw::AudioClip_Object*`<br>2. `edraw::AudioClip_Object*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f824` | 212 | library | hidden | `std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>>::vector(std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>> const&)` | — | 1. `std::__1::vector<edraw::Chord_Object, std::__1::allocator<edraw::Chord_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f8f8` | 212 | library | hidden | `std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>>::vector(std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>> const&)` | — | 1. `std::__1::vector<edraw::Fretboard_Object, std::__1::allocator<edraw::Fretboard_Object>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093f9cc` | 52 | destructor | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093fa00` | 52 | destructor | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093fa34` | 12 | template instantiation | hidden | `FinVector<edraw::Lyric_Att_Smartshape_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093fa40` | 140 | library | hidden | `std::__1::vector<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093facc` | 252 | library | hidden | `std::__1::vector<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093fbc8` | 172 | library | hidden | `std::__1::vector<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093fc74` | 172 | library | hidden | `std::__1::__split_buffer<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093fd20` | 144 | library | hidden | `std::__1::vector<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Lyric_Att_Smartshape_Object, std::__1::allocator<edraw::Lyric_Att_Smartshape_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093fdb0` | 52 | destructor | hidden | `FinVector<edraw::Page_Att_Ossia_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093fde4` | 52 | destructor | hidden | `FinVector<edraw::Page_Att_Ossia_Object>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093fe18` | 12 | template instantiation | hidden | `FinVector<edraw::Page_Att_Ossia_Object>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093fe24` | 148 | library | hidden | `std::__1::vector<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10093feb8` | 432 | library | hidden | `std::__1::vector<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100940068` | 104 | library | hidden | `std::__1::vector<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>&>&)` | — | 1. `std::__1::__split_buffer<edraw::Page_Att_Ossia_Object, std::__1::allocator<edraw::Page_Att_Ossia_Object>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009400d0` | 104 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edraw::Page_Att_Ossia_Object>, edraw::Page_Att_Ossia_Object*>(std::__1::allocator<edraw::Page_Att_Ossia_Object>&, edraw::Page_Att_Ossia_Object*, edraw::Page_Att_Ossia_Object*, edraw::Page_Att_Ossia_Object*&)` | `void` | 1. `std::__1::allocator<edraw::Page_Att_Ossia_Object>&`<br>2. `edraw::Page_Att_Ossia_Object*`<br>3. `edraw::Page_Att_Ossia_Object*`<br>4. `edraw::Page_Att_Ossia_Object*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100940138` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100940144` | 592 | static initializer | file-local | `__GLOBAL__sub_I_REPORTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:559` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1cdb8` | 64 | cold clone | file-local | `CloneLyrics(FINREGION const&, FINMUSICPOINT const&, short, short) (.cold.1)`<br>part of `0x100929048` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100929048; range-inference:559` |
| `0x100b1cdf8` | 28 | cold clone | file-local | `edraw::IMT_Attached_Table::HitTest(ERECT const&, unsigned int, int, edraw::IMTRACKER const&, FinVector<edraw::HitList_Item>&, bool) const (.cold.1)`<br>part of `0x10092c7bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092c7bc; range-inference:559` |
| `0x100b1ce14` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Clef_Object>(FinVector<edraw::Clef_Object> const&, int, edraw::Clef_Object const&, void*) (.cold.1)`<br>part of `0x10092cc1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092cc1c; range-inference:559` |
| `0x100b1ce30` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Key_Sig_Object>(FinVector<edraw::Key_Sig_Object> const&, int, edraw::Key_Sig_Object const&, void*) (.cold.1)`<br>part of `0x10092cf5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092cf5c; range-inference:559` |
| `0x100b1ce4c` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Time_Sig_Object>(FinVector<edraw::Time_Sig_Object> const&, int, edraw::Time_Sig_Object const&, void*) (.cold.1)`<br>part of `0x10092d204` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092d204; range-inference:559` |
| `0x100b1ce68` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Repeat_Object>(FinVector<edraw::Repeat_Object> const&, int, edraw::Repeat_Object const&, void*) (.cold.1)`<br>part of `0x10092d4ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092d4ac; range-inference:559` |
| `0x100b1ce84` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Meas_Att_Text_Object>(FinVector<edraw::Meas_Att_Text_Object> const&, int, edraw::Meas_Att_Text_Object const&, void*) (.cold.1)`<br>part of `0x10092d754` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092d754; range-inference:559` |
| `0x100b1cea0` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Meas_Att_Ossia_Object>(FinVector<edraw::Meas_Att_Ossia_Object> const&, int, edraw::Meas_Att_Ossia_Object const&, void*) (.cold.1)`<br>part of `0x10092d9fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092d9fc; range-inference:559` |
| `0x100b1cebc` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Expression_Object>(FinVector<edraw::Expression_Object> const&, int, edraw::Expression_Object const&, void*) (.cold.1)`<br>part of `0x10092dd28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092dd28; range-inference:559` |
| `0x100b1ced8` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Meas_Number_Object>(FinVector<edraw::Meas_Number_Object> const&, int, edraw::Meas_Number_Object const&, void*) (.cold.1)`<br>part of `0x10092dfd0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092dfd0; range-inference:559` |
| `0x100b1cef4` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::AudioClip_Object>(FinVector<edraw::AudioClip_Object> const&, int, edraw::AudioClip_Object const&, void*) (.cold.1)`<br>part of `0x10092e278` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092e278; range-inference:559` |
| `0x100b1cf10` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Chord_Object>(FinVector<edraw::Chord_Object> const&, int, edraw::Chord_Object const&, void*) (.cold.1)`<br>part of `0x10092e520` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092e520; range-inference:559` |
| `0x100b1cf2c` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Fretboard_Object>(FinVector<edraw::Fretboard_Object> const&, int, edraw::Fretboard_Object const&, void*) (.cold.1)`<br>part of `0x10092e7c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10092e7c8; range-inference:559` |
| `0x100b1cf48` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Meas_Att_Smartshape_Object>(FinVector<edraw::Meas_Att_Smartshape_Object> const&, int, edraw::Meas_Att_Smartshape_Object const&, void*) (.cold.1)`<br>part of `0x100933f10` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100933f10; range-inference:559` |
| `0x100b1cf64` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Entry_Att_Smartshape_Object>(FinVector<edraw::Entry_Att_Smartshape_Object> const&, int, edraw::Entry_Att_Smartshape_Object const&, void*) (.cold.1)`<br>part of `0x1009345a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009345a8; range-inference:559` |
| `0x100b1cf80` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Tuplet_Object>(FinVector<edraw::Tuplet_Object> const&, int, edraw::Tuplet_Object const&, void*) (.cold.1)`<br>part of `0x1009348e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009348e8; range-inference:559` |
| `0x100b1cf9c` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Note_Att_Smartshape_Object>(FinVector<edraw::Note_Att_Smartshape_Object> const&, int, edraw::Note_Att_Smartshape_Object const&, void*) (.cold.1)`<br>part of `0x100935294` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100935294; range-inference:559` |
| `0x100b1cfb8` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Tie_Object>(FinVector<edraw::Tie_Object> const&, int, edraw::Tie_Object const&, void*) (.cold.1)`<br>part of `0x1009355d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009355d4; range-inference:559` |
| `0x100b1cfd4` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Lyric_Att_Smartshape_Object>(FinVector<edraw::Lyric_Att_Smartshape_Object> const&, int, edraw::Lyric_Att_Smartshape_Object const&, void*) (.cold.1)`<br>part of `0x100935e68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100935e68; range-inference:559` |
| `0x100b1cff0` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Group_Repeat_Object>(FinVector<edraw::Group_Repeat_Object> const&, int, edraw::Group_Repeat_Object const&, void*) (.cold.1)`<br>part of `0x100936398` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100936398; range-inference:559` |
| `0x100b1d00c` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Group_Name_Object>(FinVector<edraw::Group_Name_Object> const&, int, edraw::Group_Name_Object const&, void*) (.cold.1)`<br>part of `0x100936640` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100936640; range-inference:559` |
| `0x100b1d028` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Group_Bracket_Object>(FinVector<edraw::Group_Bracket_Object> const&, int, edraw::Group_Bracket_Object const&, void*) (.cold.1)`<br>part of `0x1009368e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009368e8; range-inference:559` |
| `0x100b1d044` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Page_Att_Text_Object>(FinVector<edraw::Page_Att_Text_Object> const&, int, edraw::Page_Att_Text_Object const&, void*) (.cold.1)`<br>part of `0x10093758c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10093758c; range-inference:559` |
| `0x100b1d060` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Page_Att_Ossia_Object>(FinVector<edraw::Page_Att_Ossia_Object> const&, int, edraw::Page_Att_Ossia_Object const&, void*) (.cold.1)`<br>part of `0x100937834` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100937834; range-inference:559` |
| `0x100b1d07c` | 28 | cold clone | file-local | `bool edraw::HitTestFinList<edraw::Page_Object>(FinVector<edraw::Page_Object> const&, int, edraw::Page_Object const&, void*) (.cold.1)`<br>part of `0x1009388d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009388d4; range-inference:559` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028764b8` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Report_Object` | most functions of `edraw::Report_Object` are here |  | `N5edraw13Report_ObjectE` |
| `0x1028764d0` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::SlurSlice_Object` | most functions of `edraw::SlurSlice_Object` are here |  | `N5edraw16SlurSlice_ObjectE` |
| `0x1028764eb` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Entry_Attached_Report_Obj` | lies between data placed in this file (other evidence, “most functions of `edraw::Entry_Attached_Report_Obj` are here”, pointed to range 371) |  | `N5edraw25Entry_Attached_Report_ObjE` |
| `0x10287650f` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::IMT_Attached_Report_Obj` | lies between data placed in this file (other evidence, “most functions of `edraw::IMT_Attached_Report_Obj` are here”, pointed to range 72) |  | `N5edraw23IMT_Attached_Report_ObjE` |
| `0x102876538` | ≤ 8 | `__TEXT,__const` | qualified variable | hidden | `edraw::SlurSlice_Object::kScalingForVertCalculations` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 588) | 1 function (`edraw::ArticDefDraw::CalcVertForSlurAvoidance`): read 8 at +0x0 |  |
| `0x102876540` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Clef_Object` | most functions of `edraw::Clef_Object` are here |  | `N5edraw11Clef_ObjectE` |
| `0x102876556` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Key_Sig_Object` | most functions of `edraw::Key_Sig_Object` are here |  | `N5edraw14Key_Sig_ObjectE` |
| `0x10287656f` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Time_Sig_Object` | most functions of `edraw::Time_Sig_Object` are here |  | `N5edraw15Time_Sig_ObjectE` |
| `0x102876589` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Repeat_Object` | most functions of `edraw::Repeat_Object` are here |  | `N5edraw13Repeat_ObjectE` |
| `0x1028765a1` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Meas_Att_Text_Object` | most functions of `edraw::Meas_Att_Text_Object` are here |  | `N5edraw20Meas_Att_Text_ObjectE` |
| `0x1028765c0` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Meas_Att_Ossia_Object` | most functions of `edraw::Meas_Att_Ossia_Object` are here |  | `N5edraw21Meas_Att_Ossia_ObjectE` |
| `0x1028765e0` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Expression_Object` | most functions of `edraw::Expression_Object` are here |  | `N5edraw17Expression_ObjectE` |
| `0x1028765fc` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Beat_Attached_Object` | most functions of `edraw::Beat_Attached_Object` are here |  | `N5edraw20Beat_Attached_ObjectE` |
| `0x10287661b` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Meas_Number_Object` | most functions of `edraw::Meas_Number_Object` are here |  | `N5edraw18Meas_Number_ObjectE` |
| `0x102876638` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::AudioClip_Object` | most functions of `edraw::AudioClip_Object` are here |  | `N5edraw16AudioClip_ObjectE` |
| `0x102876653` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Chord_Object` | most functions of `edraw::Chord_Object` are here |  | `N5edraw12Chord_ObjectE` |
| `0x10287666a` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Fretboard_Object` | most functions of `edraw::Fretboard_Object` are here |  | `N5edraw16Fretboard_ObjectE` |
| `0x102876685` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::MultiPoint_Report_Obj` | lies between data placed in this file |  | `N5edraw21MultiPoint_Report_ObjE` |
| `0x1028766a5` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Multi_IMT_Attached_Report_Obj` | most functions of `edraw::Multi_IMT_Attached_Report_Obj` are here |  | `N5edraw29Multi_IMT_Attached_Report_ObjE` |
| `0x1028766cd` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Multi_Entry_Attached_Report_Obj` | most functions of `edraw::Multi_Entry_Attached_Report_Obj` are here |  | `N5edraw31Multi_Entry_Attached_Report_ObjE` |
| `0x1028766f7` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Multi_Inst_Attached_Report_Obj` | most functions of `edraw::Multi_Inst_Attached_Report_Obj` are here |  | `N5edraw30Multi_Inst_Attached_Report_ObjE` |
| `0x102876720` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Multi_Note_Attached_Report_Obj` | most functions of `edraw::Multi_Note_Attached_Report_Obj` are here |  | `N5edraw30Multi_Note_Attached_Report_ObjE` |
| `0x102876749` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Multi_Lyric_Attached_Report_Obj` | most functions of `edraw::Multi_Lyric_Attached_Report_Obj` are here |  | `N5edraw31Multi_Lyric_Attached_Report_ObjE` |
| `0x102876773` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Meas_Att_Smartshape_Object` | most functions of `edraw::Meas_Att_Smartshape_Object` are here |  | `N5edraw26Meas_Att_Smartshape_ObjectE` |
| `0x102876798` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Smartshape_Object` | lies between data placed in this file (other evidence, “most functions of `edraw::Smartshape_Object` are here”, pointed to range 563) |  | `N5edraw17Smartshape_ObjectE` |
| `0x1028767b4` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Entry_Att_Smartshape_Object` | most functions of `edraw::Entry_Att_Smartshape_Object` are here |  | `N5edraw27Entry_Att_Smartshape_ObjectE` |
| `0x1028767da` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Tuplet_Object` | most functions of `edraw::Tuplet_Object` are here |  | `N5edraw13Tuplet_ObjectE` |
| `0x1028767f2` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Tie_Object` | most functions of `edraw::Tie_Object` are here |  | `N5edraw10Tie_ObjectE` |
| `0x102876807` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Note_Att_Smartshape_Object` | most functions of `edraw::Note_Att_Smartshape_Object` are here |  | `N5edraw26Note_Att_Smartshape_ObjectE` |
| `0x10287682c` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Lyric_Att_Smartshape_Object` | most functions of `edraw::Lyric_Att_Smartshape_Object` are here |  | `N5edraw27Lyric_Att_Smartshape_ObjectE` |
| `0x102876852` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Group_Repeat_Object` | most functions of `edraw::Group_Repeat_Object` are here |  | `N5edraw19Group_Repeat_ObjectE` |
| `0x102876870` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Group_Name_Object` | most functions of `edraw::Group_Name_Object` are here |  | `N5edraw17Group_Name_ObjectE` |
| `0x10287688c` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Group_Bracket_Object` | most functions of `edraw::Group_Bracket_Object` are here |  | `N5edraw20Group_Bracket_ObjectE` |
| `0x1028768ab` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Page_Attached_Report_Obj` | most functions of `edraw::Page_Attached_Report_Obj` are here |  | `N5edraw24Page_Attached_Report_ObjE` |
| `0x1028768ce` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Page_Att_Text_Object` | most functions of `edraw::Page_Att_Text_Object` are here |  | `N5edraw20Page_Att_Text_ObjectE` |
| `0x1028768ed` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Page_Att_Ossia_Object` | most functions of `edraw::Page_Att_Ossia_Object` are here |  | `N5edraw21Page_Att_Ossia_ObjectE` |
| `0x10287690d` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Articulation_Object` | most functions of `edraw::Articulation_Object` are here |  | `N5edraw19Articulation_ObjectE` |
| `0x10287692b` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Lyric_Object` | most functions of `edraw::Lyric_Object` are here |  | `N5edraw12Lyric_ObjectE` |
| `0x102876942` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::Page_Object` | most functions of `edraw::Page_Object` are here |  | `N5edraw11Page_ObjectE` |
| `0x102876958` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edraw::StaffName_Object` | most functions of `edraw::StaffName_Object` are here |  | `N5edraw16StaffName_ObjectE` |
| `0x102876976` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EPOINT>` | lies between data placed in this file (other evidence, “most functions of `FinVector<EPOINT>` are here”, pointed to range 563) |  | `9FinVectorI6EPOINTE` |
| `0x10287698a` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Tie_Object>` | most functions of `FinVector<edraw::Tie_Object>` are here |  | `9FinVectorIN5edraw10Tie_ObjectEE` |
| `0x1028769ab` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Group_Bracket_Object>` | most functions of `FinVector<edraw::Group_Bracket_Object>` are here |  | `9FinVectorIN5edraw20Group_Bracket_ObjectEE` |
| `0x1028769d6` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Tuplet_Object>` | most functions of `FinVector<edraw::Tuplet_Object>` are here |  | `9FinVectorIN5edraw13Tuplet_ObjectEE` |
| `0x1028769fa` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Meas_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Meas_Att_Smartshape_Object>` are here |  | `9FinVectorIN5edraw26Meas_Att_Smartshape_ObjectEE` |
| `0x102876a2f` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Clef_Object>` | most functions of `FinVector<edraw::Clef_Object>` are here |  | `9FinVectorIN5edraw11Clef_ObjectEE` |
| `0x102876a51` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Key_Sig_Object>` | most functions of `FinVector<edraw::Key_Sig_Object>` are here |  | `9FinVectorIN5edraw14Key_Sig_ObjectEE` |
| `0x102876a76` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Time_Sig_Object>` | most functions of `FinVector<edraw::Time_Sig_Object>` are here |  | `9FinVectorIN5edraw15Time_Sig_ObjectEE` |
| `0x102876a9c` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Repeat_Object>` | most functions of `FinVector<edraw::Repeat_Object>` are here |  | `9FinVectorIN5edraw13Repeat_ObjectEE` |
| `0x102876ac0` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Meas_Att_Text_Object>` | most functions of `FinVector<edraw::Meas_Att_Text_Object>` are here |  | `9FinVectorIN5edraw20Meas_Att_Text_ObjectEE` |
| `0x102876aeb` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Meas_Att_Ossia_Object>` | most functions of `FinVector<edraw::Meas_Att_Ossia_Object>` are here |  | `9FinVectorIN5edraw21Meas_Att_Ossia_ObjectEE` |
| `0x102876b17` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Expression_Object>` | most functions of `FinVector<edraw::Expression_Object>` are here |  | `9FinVectorIN5edraw17Expression_ObjectEE` |
| `0x102876b3f` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Meas_Number_Object>` | most functions of `FinVector<edraw::Meas_Number_Object>` are here |  | `9FinVectorIN5edraw18Meas_Number_ObjectEE` |
| `0x102876b68` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::AudioClip_Object>` | most functions of `FinVector<edraw::AudioClip_Object>` are here |  | `9FinVectorIN5edraw16AudioClip_ObjectEE` |
| `0x102876b8f` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Chord_Object>` | most functions of `FinVector<edraw::Chord_Object>` are here |  | `9FinVectorIN5edraw12Chord_ObjectEE` |
| `0x102876bb2` | 50 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Entry_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Entry_Att_Smartshape_Object>` are here |  | `9FinVectorIN5edraw27Entry_Att_Smartshape_ObjectEE` |
| `0x102876be4` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Note_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Note_Att_Smartshape_Object>` are here |  | `9FinVectorIN5edraw26Note_Att_Smartshape_ObjectEE` |
| `0x102876c15` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Group_Repeat_Object>` | most functions of `FinVector<edraw::Group_Repeat_Object>` are here |  | `9FinVectorIN5edraw19Group_Repeat_ObjectEE` |
| `0x102876c3f` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Group_Name_Object>` | most functions of `FinVector<edraw::Group_Name_Object>` are here |  | `9FinVectorIN5edraw17Group_Name_ObjectEE` |
| `0x102876c67` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Page_Att_Text_Object>` | most functions of `FinVector<edraw::Page_Att_Text_Object>` are here |  | `9FinVectorIN5edraw20Page_Att_Text_ObjectEE` |
| `0x102876c92` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Page_Object>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edraw::Page_Object>` are here”, pointed to range 131) |  | `9FinVectorIN5edraw11Page_ObjectEE` |
| `0x102876cb4` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Fretboard_Object>` | most functions of `FinVector<edraw::Fretboard_Object>` are here |  | `9FinVectorIN5edraw16Fretboard_ObjectEE` |
| `0x102876cdb` | 50 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Lyric_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Lyric_Att_Smartshape_Object>` are here |  | `9FinVectorIN5edraw27Lyric_Att_Smartshape_ObjectEE` |
| `0x102876d0d` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Page_Att_Ossia_Object>` | most functions of `FinVector<edraw::Page_Att_Ossia_Object>` are here |  | `9FinVectorIN5edraw21Page_Att_Ossia_ObjectEE` |
| `0x1029087e0` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Report_Object` | used by code in this file only | 1 function (`edraw::Report_Object::Report_Object`) | 1 group, 18 slots; see Classes |
| `0x102908880` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Report_Object` | most functions of `edraw::Report_Object` are here | 66 functions (`ftool::ArticSelectItemTask`, `LTGRAF::HitTestTGF`, …) | no base |
| `0x102908890` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::IMT_Attached_Report_Obj` | lies between data placed in this file (other evidence, “most functions of `edraw::IMT_Attached_Report_Obj` are here”, pointed to range 72) | 4 functions (`edraw::EPageMgr::FindReportObject`, `edraw::EPageMgr::FindIMTReportObject`, …) | single base: `edraw::Report_Object` (public) |
| `0x1029088a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Entry_Attached_Report_Obj` | lies between data placed in this file (other evidence, “most functions of `edraw::Entry_Attached_Report_Obj` are here”, pointed to range 371) | 13 functions (`ftool::ArticSelection::PositionSelHandle`, `ftool::UpdateArticulationStackForEntry`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x1029088c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::SlurSlice_Object` | most functions of `edraw::SlurSlice_Object` are here | 4 functions (`edraw::Entry_Attached_Table::FindReportObjectConst`, `edraw::Entry_Attached_Table::DeleteReportObject`, …) | single base: `edraw::Entry_Attached_Report_Obj` (public) |
| `0x1029088d8` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Expression_Object` | virtual functions of `edraw::Expression_Object` are in this file | 16 functions (`BuildBeatObjectList`, `DeleteExprAssigns`, …) | 1 group, 22 slots; see Classes |
| `0x102908998` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Meas_Number_Object` | virtual functions of `edraw::Meas_Number_Object` are in this file | 8 functions (`BuildMeasNumbSelHandles`, `FinVector<edraw::Meas_Number_Object>::FindItem`, …) | 1 group, 20 slots; see Classes |
| `0x102908a48` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::AudioClip_Object` | virtual functions of `edraw::AudioClip_Object` are in this file | 7 functions (`edraw::DrawOneAudioClip`, `FinVector<edraw::AudioClip_Object>::FindItem`, …) | 1 group, 20 slots; see Classes |
| `0x102908af8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Clef_Object` | most functions of `edraw::Clef_Object` are here | 4 functions (`CL_SelectItemTask`, `GetClefObjectID`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908b10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Key_Sig_Object` | most functions of `edraw::Key_Sig_Object` are here | 4 functions (`edraw::IMT_Attached_Table::FindReportObject`, `edraw::IMT_Attached_Table::DeleteReportObject`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908b28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Time_Sig_Object` | most functions of `edraw::Time_Sig_Object` are here | 4 functions (`ftool::TimeSignatureTool::DoSelectItemHandler`, `ftool::TimeSignatureTool::DoItemContextMenuCommandHandler`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908b40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Repeat_Object` | most functions of `edraw::Repeat_Object` are here | 5 functions (`edraw::IMT_Attached_Table::FindReportObject`, `edraw::IMT_Attached_Table::DeleteReportObject`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908b58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Meas_Att_Text_Object` | most functions of `edraw::Meas_Att_Text_Object` are here | 4 functions (`edraw::IMT_Attached_Table::FindReportObject`, `edraw::IMT_Attached_Table::DeleteReportObject`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908b70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Meas_Att_Ossia_Object` | most functions of `edraw::Meas_Att_Ossia_Object` are here | 5 functions (`ftool::AM_SelectItemTask`, `ftool::OssiaTool::DoDragItemPrepareHandler`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908b88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Expression_Object` | most functions of `edraw::Expression_Object` are here | 5 functions (`BeatObjectListElement::BeatObjectListElementMeasInstInciCmpProc`, `ftool::expr_tool::ExprSelectItemTask`, …) | single base: `edraw::Beat_Attached_Object` (public) |
| `0x102908ba0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Meas_Number_Object` | most functions of `edraw::Meas_Number_Object` are here | 7 functions (`MS_SelectItemTask`, `ftool::MeasureTool::DoItemContextMenuDisplayHandler`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908bb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::AudioClip_Object` | most functions of `edraw::AudioClip_Object` are here | 8 functions (`edraw::IMT_Attached_Table::FindReportObject`, `edraw::IMT_Attached_Table::DeleteReportObject`, …) | single base: `edraw::IMT_Attached_Report_Obj` (public) |
| `0x102908bd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Chord_Object` | most functions of `edraw::Chord_Object` are here | 3 functions (`edraw::IMT_Attached_Table::FindReportObject`, `edraw::IMT_Attached_Table::DeleteReportObject`, …) | single base: `edraw::Beat_Attached_Object` (public) |
| `0x102908be8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Fretboard_Object` | most functions of `edraw::Fretboard_Object` are here | 3 functions (`edraw::IMT_Attached_Table::FindReportObject`, `edraw::IMT_Attached_Table::DeleteReportObject`, …) | single base: `edraw::Beat_Attached_Object` (public) |
| `0x102908c00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::MultiPoint_Report_Obj` | lies between data placed in this file | 3 functions (`edraw::EPageMgr::FindReportObject`, `edraw::MultiPoint_Attached_Table::FindReportObject`, …) | single base: `edraw::Report_Object` (public) |
| `0x102908c18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Multi_IMT_Attached_Report_Obj` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::FindReportObject`, `edraw::Multi_IMT_Attached_Table::FindReportObject`, …) | single base: `edraw::MultiPoint_Report_Obj` (public) |
| `0x102908c30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Multi_Entry_Attached_Report_Obj` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::FindReportObject`, `edraw::Multi_Entry_Attached_Table::FindReportObject`, …) | single base: `edraw::MultiPoint_Report_Obj` (public) |
| `0x102908c48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Multi_Inst_Attached_Report_Obj` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::FindReportObject`, `edraw::Multi_Inst_Attached_Table::FindReportObject`, …) | single base: `edraw::MultiPoint_Report_Obj` (public) |
| `0x102908c60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Multi_Note_Attached_Report_Obj` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::FindReportObject`, `edraw::Multi_Note_Attached_Table::FindReportObject`, …) | single base: `edraw::MultiPoint_Report_Obj` (public) |
| `0x102908c78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Multi_Lyric_Attached_Report_Obj` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::FindReportObject`, `edraw::Multi_Lyric_Attached_Table::FindReportObject`, …) | single base: `edraw::MultiPoint_Report_Obj` (public) |
| `0x102908c90` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Meas_Att_Smartshape_Object` | used by code in this file only | 2 functions (`edraw::Multi_IMT_Attached_Table::FindReportObject`, `edraw::Multi_IMT_Attached_Table::DeleteReportObject`) | multiple or virtual bases (2): `edraw::Multi_IMT_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 56) |
| `0x102908cc8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Entry_Att_Smartshape_Object` | used by code in this file only | 2 functions (`edraw::Multi_Entry_Attached_Table::FindReportObject`, `edraw::Multi_Entry_Attached_Table::DeleteReportObject`) | multiple or virtual bases (2): `edraw::Multi_Entry_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 64) |
| `0x102908d00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Tuplet_Object` | most functions of `edraw::Tuplet_Object` are here | 5 functions (`STGRAF::SimpleEntryWorker`, `ftool::TP_SelectItemTask`, …) | single base: `edraw::Multi_Entry_Attached_Report_Obj` (public) |
| `0x102908d18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Tie_Object` | most functions of `edraw::Tie_Object` are here | 3 functions (`STGRAF::SimpleEntryWorker`, `edraw::Multi_Note_Attached_Table::FindReportObject`, …) | single base: `edraw::Multi_Note_Attached_Report_Obj` (public) |
| `0x102908d30` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Note_Att_Smartshape_Object` | used by code in this file only | 2 functions (`edraw::Multi_Note_Attached_Table::FindReportObject`, `edraw::Multi_Note_Attached_Table::DeleteReportObject`) | multiple or virtual bases (2): `edraw::Multi_Note_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 72) |
| `0x102908d68` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Lyric_Att_Smartshape_Object` | used by code in this file only | 2 functions (`edraw::Multi_Lyric_Attached_Table::FindReportObject`, `edraw::Multi_Lyric_Attached_Table::DeleteReportObject`) | multiple or virtual bases (2): `edraw::Multi_Lyric_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 72) |
| `0x102908da0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Group_Repeat_Object` | most functions of `edraw::Group_Repeat_Object` are here | 3 functions (`edraw::Multi_Inst_Attached_Table::FindReportObject`, `edraw::Multi_Inst_Attached_Table::DeleteReportObject`, …) | single base: `edraw::Multi_Inst_Attached_Report_Obj` (public) |
| `0x102908db8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Group_Name_Object` | most functions of `edraw::Group_Name_Object` are here | 6 functions (`IU_SelectItemTask`, `edraw::Multi_Inst_Attached_Table::FindReportObject`, …) | single base: `edraw::Multi_Inst_Attached_Report_Obj` (public) |
| `0x102908dd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Group_Bracket_Object` | most functions of `edraw::Group_Bracket_Object` are here | 7 functions (`IU_SelectItemTask`, `edraw::Multi_Inst_Attached_Table::FindReportObject`, …) | single base: `edraw::Multi_Inst_Attached_Report_Obj` (public) |
| `0x102908de8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Page_Attached_Report_Obj` | most functions of `edraw::Page_Attached_Report_Obj` are here | 3 functions (`edraw::EPageMgr::FindReportObject`, `edraw::Page_Attached_Table::FindReportObject`, …) | single base: `edraw::Report_Object` (public) |
| `0x102908e00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Page_Att_Text_Object` | most functions of `edraw::Page_Att_Text_Object` are here | 4 functions (`edraw::Page_Attached_Table::FindReportObject`, `edraw::Page_Attached_Table::DeleteReportObject`, …) | single base: `edraw::Page_Attached_Report_Obj` (public) |
| `0x102908e18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Page_Att_Ossia_Object` | most functions of `edraw::Page_Att_Ossia_Object` are here | 5 functions (`ftool::AM_BuildHandles`, `ftool::AM_SelectItemTask`, …) | single base: `edraw::Page_Attached_Report_Obj` (public) |
| `0x102908e30` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Multi_IMT_Attached_Report_Obj` | virtual functions of `edraw::Multi_IMT_Attached_Report_Obj` are in this file | 2 functions (`SmartShape::DrawSmartShapeSegment`, `edraw::Meas_Att_Smartshape_Object::Meas_Att_Smartshape_Object`) | 1 group, 18 slots; see Classes |
| `0x102908ed0` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Multi_Entry_Attached_Report_Obj` | virtual functions of `edraw::Multi_Entry_Attached_Report_Obj` are in this file | 2 functions (`SmartShape::DrawSmartShapeSegment`, `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object`) | 1 group, 18 slots; see Classes |
| `0x102908f70` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Multi_Note_Attached_Report_Obj` | virtual functions of `edraw::Multi_Note_Attached_Report_Obj` are in this file | 2 functions (`SmartShape::DrawSmartShapeSegment`, `edraw::Multi_Note_Attached_Report_Obj::Multi_Note_Attached_Report_Obj`) | 1 group, 18 slots; see Classes |
| `0x102909010` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Multi_Lyric_Attached_Report_Obj` | virtual functions of `edraw::Multi_Lyric_Attached_Report_Obj` are in this file | 2 functions (`SmartShape::DrawSmartShapeSegment`, `edraw::Multi_Lyric_Attached_Report_Obj::Multi_Lyric_Attached_Report_Obj`) | 1 group, 18 slots; see Classes |
| `0x1029090b0` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Articulation_Object` | virtual functions of `edraw::Articulation_Object` are in this file | 14 functions (`ftool::ArticSelection::PositionSelHandle`, `ftool::AlterSelectedArticulations`, …) | 1 group, 20 slots; see Classes |
| `0x102909160` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Articulation_Object` | most functions of `edraw::Articulation_Object` are here | 10 functions (`ftool::ArticSelection::PositionSelHandle`, `ftool::ArticSelectItemTask`, …) | single base: `edraw::Entry_Attached_Report_Obj` (public) |
| `0x102909178` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Lyric_Object` | virtual functions of `edraw::Lyric_Object` are in this file | 14 functions (`std::__1::vector<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>>::__construct_at_end`, `std::__1::__split_buffer<edraw::Lyric_Object, std::__1::allocator<edraw::Lyric_Object>&>::__construct_at_end`, …) | 1 group, 20 slots; see Classes |
| `0x102909228` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Lyric_Object` | most functions of `edraw::Lyric_Object` are here | 6 functions (`ftool::lyric_tool::LY_SelectItemTask`, `ftool::lyric_tool::DrawSelectedLyrics`, …) | single base: `edraw::Entry_Attached_Report_Obj` (public) |
| `0x102909240` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::SlurSlice_Object` | virtual functions of `edraw::SlurSlice_Object` are in this file | 19 functions (`std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__append`, `std::__1::vector<edraw::SlurSlice_Object, std::__1::allocator<edraw::SlurSlice_Object>>::__swap_out_circular_buffer`, …): read 2 at +0x30; read 2 at +0x32; read 8 at +0x34; read 4 at +0x3c | 1 group, 20 slots; see Classes |
| `0x1029092f0` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Meas_Att_Ossia_Object` | virtual functions of `edraw::Meas_Att_Ossia_Object` are in this file | 10 functions (`ftool::AM_Delete`, `ftool::DrawSelectedMeasOssias`, …) | 1 group, 20 slots; see Classes |
| `0x1029093a0` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Clef_Object` | virtual functions of `edraw::Clef_Object` are in this file | 9 functions (`ClefSelection::DeleteClef`, `GetClefObjectID`, …) | 1 group, 20 slots; see Classes |
| `0x102909450` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Key_Sig_Object` | virtual functions of `edraw::Key_Sig_Object` are in this file | 9 functions (`ftool::MeasureTool::DoMS_ContextMenuSelectionCommand`, `ftool::MeasureTool::DoMS_ContextMenuRegionCommand`, …) | 1 group, 20 slots; see Classes |
| `0x102909500` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Time_Sig_Object` | virtual functions of `edraw::Time_Sig_Object` are in this file | 9 functions (`ftool::MeasureTool::DoMS_ContextMenuSelectionCommand`, `ftool::MeasureTool::DoMS_ContextMenuRegionCommand`, …) | 1 group, 20 slots; see Classes |
| `0x1029095b0` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Repeat_Object` | virtual functions of `edraw::Repeat_Object` are in this file | 9 functions (`edraw::DrawFrontEndingBracket`, `edraw::DrawBackEndingBracket`, …) | 1 group, 20 slots; see Classes |
| `0x102909660` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Meas_Att_Text_Object` | virtual functions of `edraw::Meas_Att_Text_Object` are in this file | 12 functions (`edraw::StaffSystemInfo::sEupdate_seq_music`, `FinVector<edraw::Meas_Att_Text_Object>::FindItem`, …) | 1 group, 20 slots; see Classes |
| `0x102909710` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Chord_Object` | virtual functions of `edraw::Chord_Object` are in this file | 15 functions (`BuildBeatObjectList`, `ftool::chord_tool::EDIT_CHORD_INFO::OpenEditText`, …) | 1 group, 22 slots; see Classes |
| `0x1029097d0` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Fretboard_Object` | virtual functions of `edraw::Fretboard_Object` are in this file | 11 functions (`edraw::Fretboard_Object::HiliteRect`, `FinVector<edraw::Fretboard_Object>::FindItem`, …) | 1 group, 22 slots; see Classes |
| `0x102909890` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Meas_Att_Smartshape_Object` | virtual functions of `edraw::Meas_Att_Smartshape_Object` are in this file | 8 functions (`GetSmartShapeSegObjectID`, `SMART_TOOL_VARS::BuildSysSmartShapeSel`, …) | 2 groups, 20 slots; see Classes |
| `0x102909950` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Entry_Att_Smartshape_Object` | most functions of `edraw::Entry_Att_Smartshape_Object` are here | 9 functions (`GetSmartShapeDoubleBoundRectAndHandlePointList`, `GetSmartShapeSegObjectID`, …) | 2 groups, 20 slots; see Classes |
| `0x102909a10` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Note_Att_Smartshape_Object` | virtual functions of `edraw::Note_Att_Smartshape_Object` are in this file | 8 functions (`GetSmartShapeSegObjectID`, `SMART_TOOL_VARS::BuildSysSmartShapeSel`, …) | 2 groups, 20 slots; see Classes |
| `0x102909ad0` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Lyric_Att_Smartshape_Object` | virtual functions of `edraw::Lyric_Att_Smartshape_Object` are in this file | 8 functions (`GetSmartShapeSegObjectID`, `SMART_TOOL_VARS::BuildSysSmartShapeSel`, …) | 2 groups, 20 slots; see Classes |
| `0x102909b90` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Tuplet_Object` | virtual functions of `edraw::Tuplet_Object` are in this file | 8 functions (`ftool::TP_SelectItemTask`, `FinVector<edraw::Tuplet_Object>::FindItem`, …) | 1 group, 18 slots; see Classes |
| `0x102909c30` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Tie_Object` | virtual functions of `edraw::Tie_Object` are in this file | 7 functions (`AddTieReport`, `flip_tie`, …) | 1 group, 18 slots; see Classes |
| `0x102909cd0` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Group_Repeat_Object` | virtual functions of `edraw::Group_Repeat_Object` are in this file | 6 functions (`edraw::DrawGroupRepeats`, `FinVector<edraw::Group_Repeat_Object>::FindItem`, …) | 1 group, 18 slots; see Classes |
| `0x102909d70` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Group_Name_Object` | virtual functions of `edraw::Group_Name_Object` are in this file | 7 functions (`BuildGroupHandles`, `StaffSystemGroup::DrawGroupName`, …) | 1 group, 18 slots; see Classes |
| `0x102909e10` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Group_Bracket_Object` | virtual functions of `edraw::Group_Bracket_Object` are in this file | 7 functions (`BuildGroupHandles`, `StaffSystemGroup::DrawGroupBracket`, …) | 1 group, 18 slots; see Classes |
| `0x102909eb0` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Page_Object` | virtual functions of `edraw::Page_Object` are in this file | 10 functions (`edraw::Page_Table::InitPageTable`, `std::__1::vector<edraw::Page_Object, std::__1::allocator<edraw::Page_Object>>::__append`, …) | 1 group, 18 slots; see Classes |
| `0x102909f50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::Page_Object` | most functions of `edraw::Page_Object` are here | 2 functions (`edraw::EPageMgr::HitTestEPage`, `CountPagesHit`) | single base: `edraw::Report_Object` (public) |
| `0x102909f68` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Page_Att_Text_Object` | virtual functions of `edraw::Page_Att_Text_Object` are in this file | 13 functions (`PageTextAssign::ProcessPageBasedTextBlock`, `FinVector<edraw::Page_Att_Text_Object>::FindItem`, …) | 1 group, 18 slots; see Classes |
| `0x10290a008` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Page_Att_Ossia_Object` | virtual functions of `edraw::Page_Att_Ossia_Object` are in this file | 9 functions (`ftool::AM_BuildHandles`, `ftool::AM_Delete`, …) | 1 group, 18 slots; see Classes |
| `0x10290a0a8` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::StaffName_Object` | virtual functions of `edraw::StaffName_Object` are in this file | 6 functions (`edraw::IMTStaffInfo::IMTStaffInfo`, `edraw::IMTStaffInfo::IMTStaffInfo`, …) | 1 group, 18 slots; see Classes |
| `0x10290a148` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edraw::StaffName_Object` | most functions of `edraw::StaffName_Object` are here | 5 functions (`IU_SelectItemTask`, `edraw::EPageMgr::FindReportObject`, …) | single base: `edraw::Report_Object` (public) |
| `0x10290a160` | 192 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edraw::Beat_Attached_Object` | used by code in this file only | 1 function (`edraw::Beat_Attached_Object::Beat_Attached_Object`) | 1 group, 22 slots; see Classes |
| `0x10290a220` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Tie_Object>` | virtual functions of `FinVector<edraw::Tie_Object>` are in this file | 4 functions (`edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table`, `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a248` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Tie_Object>` | most functions of `FinVector<edraw::Tie_Object>` are here |  | no base |
| `0x10290a258` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Group_Bracket_Object>` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, `edraw::Multi_Inst_Attached_Table::~Multi_Inst_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a280` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Group_Bracket_Object>` | most functions of `FinVector<edraw::Group_Bracket_Object>` are here |  | no base |
| `0x10290a290` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Tuplet_Object>` | virtual functions of `FinVector<edraw::Tuplet_Object>` are in this file | 4 functions (`edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table`, `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a2b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Tuplet_Object>` | most functions of `FinVector<edraw::Tuplet_Object>` are here |  | no base |
| `0x10290a2c8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Meas_Att_Smartshape_Object>` | virtual functions of `FinVector<edraw::Meas_Att_Smartshape_Object>` are in this file | 4 functions (`edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table`, `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a2f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Meas_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Meas_Att_Smartshape_Object>` are here |  | no base |
| `0x10290a300` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Clef_Object>` | virtual functions of `FinVector<edraw::Clef_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a328` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Clef_Object>` | most functions of `FinVector<edraw::Clef_Object>` are here |  | no base |
| `0x10290a338` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Key_Sig_Object>` | virtual functions of `FinVector<edraw::Key_Sig_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a360` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Key_Sig_Object>` | most functions of `FinVector<edraw::Key_Sig_Object>` are here |  | no base |
| `0x10290a370` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Time_Sig_Object>` | virtual functions of `FinVector<edraw::Time_Sig_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a398` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Time_Sig_Object>` | most functions of `FinVector<edraw::Time_Sig_Object>` are here |  | no base |
| `0x10290a3a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Repeat_Object>` | virtual functions of `FinVector<edraw::Repeat_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a3d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Repeat_Object>` | most functions of `FinVector<edraw::Repeat_Object>` are here |  | no base |
| `0x10290a3e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Meas_Att_Text_Object>` | virtual functions of `FinVector<edraw::Meas_Att_Text_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a408` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Meas_Att_Text_Object>` | most functions of `FinVector<edraw::Meas_Att_Text_Object>` are here |  | no base |
| `0x10290a418` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Meas_Att_Ossia_Object>` | virtual functions of `FinVector<edraw::Meas_Att_Ossia_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a440` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Meas_Att_Ossia_Object>` | most functions of `FinVector<edraw::Meas_Att_Ossia_Object>` are here |  | no base |
| `0x10290a450` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Expression_Object>` | virtual functions of `FinVector<edraw::Expression_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a478` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Expression_Object>` | most functions of `FinVector<edraw::Expression_Object>` are here |  | no base |
| `0x10290a488` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Meas_Number_Object>` | virtual functions of `FinVector<edraw::Meas_Number_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a4b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Meas_Number_Object>` | most functions of `FinVector<edraw::Meas_Number_Object>` are here |  | no base |
| `0x10290a4c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::AudioClip_Object>` | virtual functions of `FinVector<edraw::AudioClip_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a4e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::AudioClip_Object>` | most functions of `FinVector<edraw::AudioClip_Object>` are here |  | no base |
| `0x10290a4f8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Chord_Object>` | virtual functions of `FinVector<edraw::Chord_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a520` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Chord_Object>` | most functions of `FinVector<edraw::Chord_Object>` are here |  | no base |
| `0x10290a530` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Entry_Att_Smartshape_Object>` | virtual functions of `FinVector<edraw::Entry_Att_Smartshape_Object>` are in this file | 4 functions (`edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table`, `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a558` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Entry_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Entry_Att_Smartshape_Object>` are here |  | no base |
| `0x10290a568` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Note_Att_Smartshape_Object>` | virtual functions of `FinVector<edraw::Note_Att_Smartshape_Object>` are in this file | 4 functions (`edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table`, `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a590` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Note_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Note_Att_Smartshape_Object>` are here |  | no base |
| `0x10290a5a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Group_Repeat_Object>` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, `FinVector<edraw::Group_Repeat_Object>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290a5c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Group_Repeat_Object>` | most functions of `FinVector<edraw::Group_Repeat_Object>` are here |  | no base |
| `0x10290a5d8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Group_Name_Object>` | used by code in this file only | 4 functions (`edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, `FinVector<edraw::Group_Name_Object>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290a600` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Group_Name_Object>` | most functions of `FinVector<edraw::Group_Name_Object>` are here |  | no base |
| `0x10290a610` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Page_Att_Text_Object>` | virtual functions of `FinVector<edraw::Page_Att_Text_Object>` are in this file | 5 functions (`edraw::EPageMgr::EPageMgr`, `edraw::EPageMgr::~EPageMgr`, …) | 1 group, 3 slots; see Classes |
| `0x10290a638` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Page_Att_Text_Object>` | most functions of `FinVector<edraw::Page_Att_Text_Object>` are here |  | no base |
| `0x10290a648` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Fretboard_Object>` | virtual functions of `FinVector<edraw::Fretboard_Object>` are in this file | 5 functions (`edraw::IMT_Attached_Table::~IMT_Attached_Table`, `edraw::IMT_Attached_Table::IMT_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a670` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Fretboard_Object>` | most functions of `FinVector<edraw::Fretboard_Object>` are here |  | no base |
| `0x10290a680` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Lyric_Att_Smartshape_Object>` | virtual functions of `FinVector<edraw::Lyric_Att_Smartshape_Object>` are in this file | 4 functions (`edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table`, `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table`, …) | 1 group, 3 slots; see Classes |
| `0x10290a6a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Lyric_Att_Smartshape_Object>` | most functions of `FinVector<edraw::Lyric_Att_Smartshape_Object>` are here |  | no base |
| `0x10290a6b8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::Page_Att_Ossia_Object>` | virtual functions of `FinVector<edraw::Page_Att_Ossia_Object>` are in this file | 5 functions (`edraw::EPageMgr::EPageMgr`, `edraw::EPageMgr::~EPageMgr`, …) | 1 group, 3 slots; see Classes |
| `0x10290a6e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::Page_Att_Ossia_Object>` | most functions of `FinVector<edraw::Page_Att_Ossia_Object>` are here |  | no base |
| `0x102b98898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b988a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b988b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b988c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b988d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b988e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b988f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98998` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b989a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b989b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b989c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b989d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b989e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REPORTS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edraw::Report_Object`

Vtable `0x1029087e0`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Expression_Object`

Vtable `0x1029088d8`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `edraw::Beat_Attached_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Expression_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Expression_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Expression_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Expression_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `edraw::Expression_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 19 | function `edraw::Expression_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 20 | function `edraw::Expression_Object::UpdateObjectPositionAndAttachment(short, int) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 21 | function `edraw::Expression_Object::DeleteActualObjectAndUpdateMeasFlag()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Meas_Number_Object`

Vtable `0x102908998`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Meas_Number_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Meas_Number_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `ahLibFConv::ahAudioFileFormat_AIFF::GetFormatType() const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 14 | function `edraw::Meas_Number_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::AudioClip_Object`

Vtable `0x102908a48`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::AudioClip_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::AudioClip_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::AudioClip_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::AudioClip_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::AudioClip_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::AudioClip_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Multi_IMT_Attached_Report_Obj`

Vtable `0x102908e30`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::MultiPoint_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `edraw::Multi_IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Multi_IMT_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Multi_Entry_Attached_Report_Obj`

Vtable `0x102908ed0`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::MultiPoint_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `edraw::Multi_Entry_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Multi_Entry_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Multi_Note_Attached_Report_Obj`

Vtable `0x102908f70`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::MultiPoint_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `edraw::Multi_Note_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Multi_Note_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Multi_Lyric_Attached_Report_Obj`

Vtable `0x102909010`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::MultiPoint_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `edraw::Multi_Lyric_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Multi_Lyric_Attached_Report_Obj::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Articulation_Object`

Vtable `0x1029090b0`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::Entry_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Articulation_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Articulation_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Articulation_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Articulation_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Lyric_Object`

Vtable `0x102909178`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::Entry_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Lyric_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Lyric_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Lyric_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Lyric_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `edraw::Lyric_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 19 | function `edraw::Lyric_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::SlurSlice_Object`

Vtable `0x102909240`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::Entry_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::SlurSlice_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::SlurSlice_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 14 | function `edraw::SlurSlice_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Meas_Att_Ossia_Object`

Vtable `0x1029092f0`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Meas_Att_Ossia_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Meas_Att_Ossia_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Meas_Att_Ossia_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Meas_Att_Ossia_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Clef_Object`

Vtable `0x1029093a0`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Clef_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Clef_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Clef_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Clef_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Key_Sig_Object`

Vtable `0x102909450`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Key_Sig_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Key_Sig_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edlg::STYLE_PAIR_BENDCURVE::GetType() const` | [277](277-MIDIEDIT.CPP.md) |
| 0 (0) | 14 | function `edraw::Key_Sig_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Time_Sig_Object`

Vtable `0x102909500`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Time_Sig_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Time_Sig_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Time_Sig_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Time_Sig_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Repeat_Object`

Vtable `0x1029095b0`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Repeat_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Repeat_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Group_Repeat_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Repeat_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Meas_Att_Text_Object`

Vtable `0x102909660`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Meas_Att_Text_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Meas_Att_Text_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Meas_Att_Text_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Meas_Att_Text_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Chord_Object`

Vtable `0x102909710`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `edraw::Beat_Attached_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Chord_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Chord_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Chord_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Chord_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `edraw::Chord_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 19 | function `edraw::Chord_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 20 | function `edraw::Chord_Object::UpdateObjectPositionAndAttachment(short, int) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 21 | function `edraw::Chord_Object::DeleteActualObjectAndUpdateMeasFlag()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Fretboard_Object`

Vtable `0x1029097d0`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `edraw::Beat_Attached_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Fretboard_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Fretboard_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Chord_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Fretboard_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `edraw::Fretboard_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 19 | function `edraw::Fretboard_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 20 | function `edraw::Fretboard_Object::UpdateObjectPositionAndAttachment(short, int) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 21 | function `edraw::Fretboard_Object::DeleteActualObjectAndUpdateMeasFlag()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Meas_Att_Smartshape_Object`

Vtable `0x102909890`, 192 bytes, 2 group(s), 20 slot(s). Typeinfo: multiple or virtual bases (2): `edraw::Multi_IMT_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 56).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `edraw::Meas_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Meas_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Meas_Att_Smartshape_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Meas_Att_Smartshape_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Meas_Att_Smartshape_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `edraw::Meas_Att_Smartshape_Object::DrawAttachmentLines(UpdateRectList*, bool) const` | [559](559-REPORTS.CPP.md) |
| 1 (56) | 0 | function `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 1 (56) | 1 | function `non-virtual thunk to edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Entry_Att_Smartshape_Object`

Vtable `0x102909950`, 192 bytes, 2 group(s), 20 slot(s). Typeinfo: multiple or virtual bases (2): `edraw::Multi_Entry_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 64).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | [563](563-EESEARCH.CPP.md) |
| 0 (0) | 1 | function `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `edraw::Entry_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Entry_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Entry_Att_Smartshape_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Entry_Att_Smartshape_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 1 (64) | 0 | function `non-virtual thunk to edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 1 (64) | 1 | function `non-virtual thunk to edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Note_Att_Smartshape_Object`

Vtable `0x102909a10`, 192 bytes, 2 group(s), 20 slot(s). Typeinfo: multiple or virtual bases (2): `edraw::Multi_Note_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 72).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `edraw::Note_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Note_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Lyric_Att_Smartshape_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Note_Att_Smartshape_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 1 (72) | 0 | function `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 1 (72) | 1 | function `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Lyric_Att_Smartshape_Object`

Vtable `0x102909ad0`, 192 bytes, 2 group(s), 20 slot(s). Typeinfo: multiple or virtual bases (2): `edraw::Multi_Lyric_Attached_Report_Obj` (public, offset 0), `edraw::Smartshape_Object` (public, offset 72).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `edraw::Lyric_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Lyric_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Lyric_Att_Smartshape_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Lyric_Att_Smartshape_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 1 (72) | 0 | function `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |
| 1 (72) | 1 | function `non-virtual thunk to edraw::Lyric_Att_Smartshape_Object::~Lyric_Att_Smartshape_Object()` | [559](559-REPORTS.CPP.md) |

</details>
### `edraw::Tuplet_Object`

Vtable `0x102909b90`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Multi_Entry_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Tuplet_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Tuplet_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Tuplet_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Tuplet_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Tie_Object`

Vtable `0x102909c30`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Multi_Note_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Tie_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Tie_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Tie_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Tie_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Group_Repeat_Object`

Vtable `0x102909cd0`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Multi_Inst_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Group_Repeat_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Group_Repeat_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Group_Repeat_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Group_Repeat_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Group_Name_Object`

Vtable `0x102909d70`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Multi_Inst_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Group_Name_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Group_Name_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 14 | function `edraw::Group_Name_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Group_Bracket_Object`

Vtable `0x102909e10`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Multi_Inst_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Group_Bracket_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Group_Bracket_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 14 | function `edraw::Group_Bracket_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Page_Object`

Vtable `0x102909eb0`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Report_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Page_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Page_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Page_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Page_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Page_Att_Text_Object`

Vtable `0x102909f68`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Page_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Page_Att_Text_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Page_Att_Text_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Meas_Att_Text_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Page_Att_Text_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Page_Att_Ossia_Object`

Vtable `0x10290a008`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Page_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::Page_Att_Ossia_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Page_Att_Ossia_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `edraw::Meas_Att_Ossia_Object::GetObjectTool() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 14 | function `edraw::Page_Att_Ossia_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::StaffName_Object`

Vtable `0x10290a0a8`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `edraw::Report_Object` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edraw::StaffName_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::StaffName_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 14 | function `edraw::StaffName_Object::Clone() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edraw::Beat_Attached_Object`

Vtable `0x10290a160`, 192 bytes, 1 group(s), 22 slot(s). Typeinfo: single base: `edraw::IMT_Attached_Report_Obj` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `edraw::IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `edraw::Beat_Attached_Object::IsTypeInLineage(ReportObjectType) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | external `___cxa_pure_virtual` |  |
| 0 (0) | 14 | external `___cxa_pure_virtual` |  |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | external `___cxa_pure_virtual` |  |
| 0 (0) | 19 | external `___cxa_pure_virtual` |  |
| 0 (0) | 20 | external `___cxa_pure_virtual` |  |
| 0 (0) | 21 | external `___cxa_pure_virtual` |  |

</details>
### `FinVector<edraw::Tie_Object>`

Vtable `0x10290a220`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Tie_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Tie_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Tie_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Group_Bracket_Object>`

Vtable `0x10290a258`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Group_Bracket_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Group_Bracket_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Group_Bracket_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Tuplet_Object>`

Vtable `0x10290a290`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Tuplet_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Tuplet_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Tuplet_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Meas_Att_Smartshape_Object>`

Vtable `0x10290a2c8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Meas_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Meas_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Meas_Att_Smartshape_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Clef_Object>`

Vtable `0x10290a300`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Clef_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Clef_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Clef_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Key_Sig_Object>`

Vtable `0x10290a338`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Key_Sig_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Key_Sig_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Key_Sig_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Time_Sig_Object>`

Vtable `0x10290a370`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Time_Sig_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Time_Sig_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Time_Sig_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Repeat_Object>`

Vtable `0x10290a3a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Repeat_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Repeat_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Repeat_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Meas_Att_Text_Object>`

Vtable `0x10290a3e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Meas_Att_Text_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Meas_Att_Text_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Meas_Att_Text_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Meas_Att_Ossia_Object>`

Vtable `0x10290a418`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Meas_Att_Ossia_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Meas_Att_Ossia_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Meas_Att_Ossia_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Expression_Object>`

Vtable `0x10290a450`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Expression_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Expression_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Expression_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Meas_Number_Object>`

Vtable `0x10290a488`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Meas_Number_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Meas_Number_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Meas_Number_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::AudioClip_Object>`

Vtable `0x10290a4c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::AudioClip_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::AudioClip_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::AudioClip_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Chord_Object>`

Vtable `0x10290a4f8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Chord_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Chord_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Chord_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Entry_Att_Smartshape_Object>`

Vtable `0x10290a530`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Entry_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Entry_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Entry_Att_Smartshape_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Note_Att_Smartshape_Object>`

Vtable `0x10290a568`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Note_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Note_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Note_Att_Smartshape_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Group_Repeat_Object>`

Vtable `0x10290a5a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Group_Repeat_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Group_Repeat_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Group_Repeat_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Group_Name_Object>`

Vtable `0x10290a5d8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Group_Name_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Group_Name_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Group_Name_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Page_Att_Text_Object>`

Vtable `0x10290a610`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Page_Att_Text_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Page_Att_Text_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Page_Att_Text_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Fretboard_Object>`

Vtable `0x10290a648`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Fretboard_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Fretboard_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Fretboard_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Lyric_Att_Smartshape_Object>`

Vtable `0x10290a680`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Lyric_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Lyric_Att_Smartshape_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Lyric_Att_Smartshape_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
### `FinVector<edraw::Page_Att_Ossia_Object>`

Vtable `0x10290a6b8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::Page_Att_Ossia_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::Page_Att_Ossia_Object>::~FinVector()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::Page_Att_Ossia_Object>::SetSize(int)` | [559](559-REPORTS.CPP.md) |

</details>
