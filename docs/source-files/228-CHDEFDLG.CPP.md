# CHDEFDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 228 of 635 · previous: [TextRepeatDefMarkup.cpp](227-TextRepeatDefMarkup.cpp.md) · next: [HPOptionsMarkup.cpp](229-HPOptionsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003f78d8` |
| End (exclusive) | `0x100400164` |
| Bytes | 34,956 |
| Functions | 82 (82 names) |
| Static initializer | `__GLOBAL__sub_I_CHDEFDLG.CPP` at `0x1003fff14`, 592 bytes |
| Types | static initializer 1, constructor 4, destructor 8, method 26, namespace function 9, C++ function 12, C function 5, template instantiation 5, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 100 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 56, file-local 26 |
| Main owners | `TEMP_ENTREPORT_LIST` 19, (unqualified) 18, `edlg` 9, `edlg::CHORD_DEF_DATA` 7, `FinVector<edraw::TEMP_ENTREPORT>` 5 |
| Cold parts at the end of the code | 18 (680 bytes) |
| Signatures | parameter types for 77, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 22, function-local static 1, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 170 exact, plus at most 374 more |
| Exception tables | 23 (1,232 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003f78d8` | 64 | destructor | hidden | `FinVector<TieInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7918` | 72 | constructor | hidden | `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7960` | 72 | constructor | hidden | `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST(STAFF_ASPECT const&, int, int)` | none (constructor) | 1. `STAFF_ASPECT const&`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f79a8` | 88 | destructor | hidden | `TEMP_ENTREPORT_LIST::~TEMP_ENTREPORT_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7a00` | 52 | destructor | hidden | `FinVector<edraw::TEMP_ENTREPORT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7a34` | 4 | destructor | hidden | `TEMP_ENTREPORT_LIST::~TEMP_ENTREPORT_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7a38` | 60 | method | hidden | `TEMP_ENTREPORT_LIST::LogTie(TieInfo const&)` | — | 1. `TieInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7a74` | 420 | template instantiation | hidden | `FinVector<TieInfo>::AddItem(TieInfo const&)` | — | 1. `TieInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7c18` | 8 | method | hidden | `TEMP_ENTREPORT_LIST::GetLogEntryReports() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7c20` | 168 | method | hidden | `TEMP_ENTREPORT_LIST::LogTieEntryReport(short, short, short, edraw::ENTREPORT const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edraw::ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7cc8` | 348 | template instantiation | hidden | `FinVector<edraw::TEMP_ENTREPORT>::AddItem(edraw::TEMP_ENTREPORT const&)` | — | 1. `edraw::TEMP_ENTREPORT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7e24` | 152 | method | hidden | `TEMP_ENTREPORT_LIST::SearchEntryReport(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7ebc` | 236 | template instantiation | hidden | `FinVector<edraw::TEMP_ENTREPORT>::FindItem(edraw::TEMP_ENTREPORT const&, edraw::TEMP_ENTREPORT*) const` | — | 1. `edraw::TEMP_ENTREPORT const&`<br>2. `edraw::TEMP_ENTREPORT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f7fa8` | 152 | method | hidden | `TEMP_ENTREPORT_LIST::SearchEntryReport(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8040` | 160 | method | hidden | `TEMP_ENTREPORT_LIST::GetEntryReport(short, short, int, edraw::ENTREPORT&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::ENTREPORT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f80e0` | 152 | method | hidden | `TEMP_ENTREPORT_LIST::GetEntryReportCopy(short, short, int, edraw::ENTREPORT&) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `edraw::ENTREPORT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8178` | 120 | method | hidden | `TEMP_ENTREPORT_LIST::DrawLoggedTies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f81f0` | 2,572 | method | hidden | `TEMP_ENTREPORT_LIST::DrawLoggedTie(TieInfo&, int)` | — | 1. `TieInfo&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8bfc` | 44 | method | hidden | `TEMP_ENTREPORT_LIST::DrawStaffSystem_DoMeasContents(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8c28` | 76 | method | hidden | `TEMP_ENTREPORT_LIST::GetStaffAspect(TieInfo const&, STAFF_ASPECT&) const` | — | 1. `TieInfo const&`<br>2. `STAFF_ASPECT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003f8c74` | 5,112 | method | hidden | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&)` | — | 1. `EPOINT*`<br>2. `TieInfo const&`<br>3. `TieSpec const*`<br>4. `short`<br>5. `edraw::ENTREPORT const&`<br>6. `edraw::ENTREPORT const&`<br>7. `edraw::ENTREPORT const&`<br>8. `STAFF_ASPECT const&`<br>9. `TIE_DRAW_CONTEXT&`<br>10. `bool&`<br>11. `TIE_CALLBACK_DATA&`<br>12. `TIEDIR&`<br>13. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fa06c` | 568 | method | hidden | `TEMP_ENTREPORT_LIST::CheckForTieCollision(EPOINT*, TIEDIR, int, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&)` | — | 1. `EPOINT*`<br>2. `TIEDIR`<br>3. `int`<br>4. `short`<br>5. `edraw::ENTREPORT const&`<br>6. `edraw::ENTREPORT const&`<br>7. `edraw::ENTREPORT const&`<br>8. `STAFF_ASPECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fa2a4` | 2,716 | C++ function | file-local | `DrawTieWithSetupAndObjectMarker(EPOINT const*, TieInfo const&, TieSpec const*, short, short, STAFF_ASPECT const&, Efix32BoundRect&, bool, bool)` | — | 1. `EPOINT const*`<br>2. `TieInfo const&`<br>3. `TieSpec const*`<br>4. `short`<br>5. `short`<br>6. `STAFF_ASPECT const&`<br>7. `Efix32BoundRect&`<br>8. `bool`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fad40` | 248 | C++ function | file-local | `AddTieReport(EPOINT const*, TieInfo const&, EOBJID, Efix32BoundRect const&, short, short)` | — | 1. `EPOINT const*`<br>2. `TieInfo const&`<br>3. `EOBJID`<br>4. `Efix32BoundRect const&`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fae38` | 204 | C++ function | file-local | `GetTieEndEntryReport_NextMeas(edraw::ENTREPORT&, TieInfo const&)` | — | 1. `edraw::ENTREPORT&`<br>2. `TieInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003faf04` | 608 | method | hidden | `TEMP_ENTREPORT_LIST::GetTieAnchorPoint(TieInfo const&, TieSpec const*, edraw::ENTREPORT const*, bool, STAFF_ASPECT const&, TIEDIR, TIE_DRAW_CONTEXT&, EPOINT&, bool&, ETOFFSET&, edraw::ENTREPORT const*) const` | — | 1. `TieInfo const&`<br>2. `TieSpec const*`<br>3. `edraw::ENTREPORT const*`<br>4. `bool`<br>5. `STAFF_ASPECT const&`<br>6. `TIEDIR`<br>7. `TIE_DRAW_CONTEXT&`<br>8. `EPOINT&`<br>9. `bool&`<br>10. `ETOFFSET&`<br>11. `edraw::ENTREPORT const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fb164` | 248 | C++ function | file-local | `GetValidLocalAdjustment(ETOFFSET&, TIEDIR, TIE_DRAW_CONTEXT const&, TieSpec const&, bool)` | — | 1. `ETOFFSET&`<br>2. `TIEDIR`<br>3. `TIE_DRAW_CONTEXT const&`<br>4. `TieSpec const&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fb25c` | 844 | method | hidden | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const` | — | 1. `TieInfo const&`<br>2. `TieSpec const*`<br>3. `EPOINT&`<br>4. `bool`<br>5. `STAFF_ASPECT const&`<br>6. `short&`<br>7. `edraw::ENTREPORT const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fb5a8` | 3,228 | C++ function | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&)` | — | 1. `TieConnectStyleIndex`<br>2. `TieInfo const&`<br>3. `TieSpec const*`<br>4. `edraw::ENTREPORT const&`<br>5. `STAFF_ASPECT const&`<br>6. `bool`<br>7. `TIEDIR`<br>8. `EPOINT&`<br>9. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc244` | 264 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc34c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fc394` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fc3c0` | 304 | C++ function | file-local | `DrawTiePath(EGraphicsPath&, EPOINT const&, bool, STAFF_ASPECT const&)` | — | 1. `EGraphicsPath&`<br>2. `EPOINT const&`<br>3. `bool`<br>4. `STAFF_ASPECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc4f0` | 252 | C++ function | file-local | `InterpolateTieControlPointStyle(int&, short&, short&, int, short, TieControlStyle const&, TieControlStyle const&)` | — | 1. `int&`<br>2. `short&`<br>3. `short&`<br>4. `int`<br>5. `short`<br>6. `TieControlStyle const&`<br>7. `TieControlStyle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc5ec` | 192 | C++ function | file-local | `FindTieEndNextMeas(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc6ac` | 352 | C++ function | file-local | `TieCanShiftForSeconds(edraw::ENTREPORT const&, short, bool, TIEDIR)` | — | 1. `edraw::ENTREPORT const&`<br>2. `short`<br>3. `bool`<br>4. `TIEDIR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc80c` | 124 | C++ function | file-local | `GetTieTerminationNoteoff(edraw::ENTREPORT const&, int)` | — | 1. `edraw::ENTREPORT const&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc888` | 104 | C++ function | file-local | `GetTieStartAndEndNoteoff(edraw::ENTREPORT const&, edraw::ENTREPORT const&, TieInfo const&, short&, short&)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::ENTREPORT const&`<br>3. `TieInfo const&`<br>4. `short&`<br>5. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fc8f0` | 316 | C++ function | file-local | `TieValidContext(TIEDIR, TIE_DRAW_CONTEXT const&, TieSpec const&, bool, bool)` | — | 1. `TIEDIR`<br>2. `TIE_DRAW_CONTEXT const&`<br>3. `TieSpec const&`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fca2c` | 64 | destructor | hidden | `FinVector<TieInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fca6c` | 12 | template instantiation | hidden | `FinVector<TieInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fca78` | 68 | library | hidden | `std::__1::vector<TieInfo, std::__1::allocator<TieInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fcabc` | 532 | library | hidden | `std::__1::vector<TieInfo, std::__1::allocator<TieInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fccd0` | 124 | library | hidden | `std::__1::__split_buffer<TieInfo, std::__1::allocator<TieInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TieInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<TieInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fcd4c` | 52 | destructor | hidden | `FinVector<edraw::TEMP_ENTREPORT>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fcd80` | 12 | template instantiation | hidden | `FinVector<edraw::TEMP_ENTREPORT>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fcd8c` | 148 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fce20` | 340 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fcf74` | 96 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fcfd4` | 184 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>&)` | — | 1. `std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fd08c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::TEMP_ENTREPORT>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edraw::TEMP_ENTREPORT>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fd108` | 80 | library | hidden | `std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fd158` | 104 | library | hidden | `std::__1::__vector_base<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003fd1c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fd1d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fd1e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fd1e8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fd1f0` | 352 | namespace function | hidden | `edlg::ChordDialog(EWND, ChordAssign&, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ChordAssign&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fd350` | 2,828 | namespace function | file-local | `edlg::ChordBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fde5c` | 348 | method | hidden | `edlg::CHORD_DEF_DATA::SelectSuffix()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fdfb8` | 500 | method | hidden | `edlg::CHORD_DEF_DATA::ValidateChordString()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fe1ac` | 308 | method | hidden | `edlg::CHORD_DEF_DATA::UpdateChordString(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fe2e0` | 1,812 | method | hidden | `edlg::CHORD_DEF_DATA::UpdateDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fe9f4` | 56 | method | hidden | `edlg::CHORD_DEF_DATA::DoEditLostFocus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fea2c` | 1,436 | namespace function | file-local | `edlg::GetChordFromDlgItems(EDLG, ChordAssign&, UPopupValueMenu const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `ChordAssign&`<br>3. `UPopupValueMenu const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fefc8` | 1,228 | namespace function | file-local | `edlg::SetDlgItemsFromChord(EDLG, ChordAssign const&, UPopupValueMenu&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `ChordAssign const&`<br>3. `UPopupValueMenu&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff494` | 408 | namespace function | hidden | `edlg::EditChordSuffixDirect(EWND, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff62c` | 204 | namespace function | hidden | `edlg::InitChordSuffixes(ChordSuffix*, int)` | — | 1. `ChordSuffix*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff6f8` | 452 | method | hidden | `edlg::ChordSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff8bc` | 280 | method | hidden | `edlg::FretboardSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff9d4` | 16 | method | hidden | `edlg::ChordSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff9e4` | 16 | method | hidden | `edlg::ChordSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff9f4` | 16 | method | hidden | `edlg::FretboardSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffa04` | 16 | method | hidden | `edlg::FretboardSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffa14` | 252 | constructor | hidden | `edlg::CHORD_DEF_DATA::CHORD_DEF_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffb10` | 120 | destructor | hidden | `edlg::CHORD_DEF_DATA::~CHORD_DEF_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffb88` | 116 | namespace function | file-local | `edlg::SizeChordDefDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffbfc` | 272 | namespace function | file-local | `edlg::FretboardWndProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffd0c` | 96 | destructor | hidden | `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffd6c` | 408 | namespace function | file-local | `edlg::SuffixListenProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fff04` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fff14` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CHDEFDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:228` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0f6c8` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.1)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f6ec` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.2)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f710` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.3)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f734` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.4)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f758` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.5)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f77c` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.6)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f7a0` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.7)`<br>part of `0x1003f8c74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003f8c74; range-inference:228` |
| `0x100b0f7c4` | 36 | cold clone | file-local | `DrawTieWithSetupAndObjectMarker(EPOINT const*, TieInfo const&, TieSpec const*, short, short, STAFF_ASPECT const&, Efix32BoundRect&, bool, bool) (.cold.1)`<br>part of `0x1003fa2a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fa2a4; range-inference:228` |
| `0x100b0f7e8` | 36 | cold clone | file-local | `DrawTieWithSetupAndObjectMarker(EPOINT const*, TieInfo const&, TieSpec const*, short, short, STAFF_ASPECT const&, Efix32BoundRect&, bool, bool) (.cold.2)`<br>part of `0x1003fa2a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fa2a4; range-inference:228` |
| `0x100b0f80c` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::GetTieAnchorPoint(TieInfo const&, TieSpec const*, edraw::ENTREPORT const*, bool, STAFF_ASPECT const&, TIEDIR, TIE_DRAW_CONTEXT&, EPOINT&, bool&, ETOFFSET&, edraw::ENTREPORT const*) const (.cold.1)`<br>part of `0x1003faf04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003faf04; range-inference:228` |
| `0x100b0f830` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const (.cold.1)`<br>part of `0x1003fb25c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fb25c; range-inference:228` |
| `0x100b0f854` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const (.cold.2)`<br>part of `0x1003fb25c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fb25c; range-inference:228` |
| `0x100b0f878` | 36 | cold clone | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&) (.cold.1)`<br>part of `0x1003fb5a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fb5a8; range-inference:228` |
| `0x100b0f89c` | 36 | cold clone | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&) (.cold.2)`<br>part of `0x1003fb5a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fb5a8; range-inference:228` |
| `0x100b0f8c0` | 36 | cold clone | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&) (.cold.3)`<br>part of `0x1003fb5a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fb5a8; range-inference:228` |
| `0x100b0f8e4` | 36 | cold clone | file-local | `TieCanShiftForSeconds(edraw::ENTREPORT const&, short, bool, TIEDIR) (.cold.1)`<br>part of `0x1003fc6ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fc6ac; range-inference:228` |
| `0x100b0f908` | 52 | cold clone | file-local | `edlg::CHORD_DEF_DATA::UpdateDependencies() (.cold.1)`<br>part of `0x1003fe2e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003fe2e0; range-inference:228` |
| `0x100b0f93c` | 52 | cold clone | file-local | `edlg::InitChordSuffixes(ChordSuffix*, int) (.cold.1)`<br>part of `0x1003ff62c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003ff62c; range-inference:228` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864552` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TieInfo>` | most functions of `FinVector<TieInfo>` are here |  | `9FinVectorI7TieInfoE` |
| `0x102864567` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::TEMP_ENTREPORT>` | most functions of `FinVector<edraw::TEMP_ENTREPORT>` are here |  | `9FinVectorIN5edraw14TEMP_ENTREPORTEE` |
| `0x1028e7e98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TieInfo>` | used by code in this file only | 5 functions (`FinVector<TieInfo>::~FinVector`, `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7ec0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TieInfo>` | most functions of `FinVector<TieInfo>` are here |  | no base |
| `0x1028e7ed0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edraw::TEMP_ENTREPORT>` | used by code in this file only | 5 functions (`TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST`, `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7ef8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edraw::TEMP_ENTREPORT>` | most functions of `FinVector<edraw::TEMP_ENTREPORT>` are here |  | no base |
| `0x102b71af2` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `TEMP_ENTREPORT_LIST::DrawLoggedTie(TieInfo&, int)::hits` | static in `TEMP_ENTREPORT_LIST::DrawLoggedTie(TieInfo&, int)` | 1 function (`TEMP_ENTREPORT_LIST::DrawLoggedTie`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b71af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b71b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71b98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71ba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71bb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71bc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71bd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71be8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71bf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71c08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71c48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHDEFDLG.CPP`) | zero-filled |
| `0x102b71c60` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `edlg::ChListenBase` | used only by code in this file | 2 functions (`edlg::ChordBoxProc`, `edlg::SuffixListenProc`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<TieInfo>`

Vtable `0x1028e7e98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TieInfo>::~FinVector()` | [228](228-CHDEFDLG.CPP.md) |
| 0 (0) | 1 | function `FinVector<TieInfo>::~FinVector()` | [228](228-CHDEFDLG.CPP.md) |
| 0 (0) | 2 | function `FinVector<TieInfo>::SetSize(int)` | [228](228-CHDEFDLG.CPP.md) |

</details>
### `FinVector<edraw::TEMP_ENTREPORT>`

Vtable `0x1028e7ed0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edraw::TEMP_ENTREPORT>::~FinVector()` | [228](228-CHDEFDLG.CPP.md) |
| 0 (0) | 1 | function `FinVector<edraw::TEMP_ENTREPORT>::~FinVector()` | [228](228-CHDEFDLG.CPP.md) |
| 0 (0) | 2 | function `FinVector<edraw::TEMP_ENTREPORT>::SetSize(int)` | [228](228-CHDEFDLG.CPP.md) |

</details>
