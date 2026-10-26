# CHDEFDLG.CPP

[Index](../SOURCE-FILES.md) · range 228 of 635 · previous: [TextRepeatDefMarkup.cpp](227-TextRepeatDefMarkup.cpp.md) · next: [HPOptionsMarkup.cpp](229-HPOptionsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003f78d8` |
| End (exclusive) | `0x100400164` |
| Bytes | 34,956 |
| Functions | 82 (82 names) |
| Static initializer | `__GLOBAL__sub_I_CHDEFDLG.CPP` at `0x1003fff14`, 592 bytes |
| Types | static initializer 1, constructor 4, destructor 8, method 26, namespace function 9, C++ function 12, C function 5, template instantiation 5, library 12 |
| Linkage | hidden 56, file-local 26 |
| Main owners | `TEMP_ENTREPORT_LIST` 19, (unqualified) 18, `edlg` 9, `edlg::CHORD_DEF_DATA` 7, `FinVector<edraw::TEMP_ENTREPORT>` 5 |
| Cold parts at the end of the code | 18 (680 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003f78d8` | 64 | destructor | hidden | `FinVector<TieInfo>::~FinVector()` |
| `0x1003f7918` | 72 | constructor | hidden | `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST()` |
| `0x1003f7960` | 72 | constructor | hidden | `TEMP_ENTREPORT_LIST::TEMP_ENTREPORT_LIST(STAFF_ASPECT const&, int, int)` |
| `0x1003f79a8` | 88 | destructor | hidden | `TEMP_ENTREPORT_LIST::~TEMP_ENTREPORT_LIST()` |
| `0x1003f7a00` | 52 | destructor | hidden | `FinVector<edraw::TEMP_ENTREPORT>::~FinVector()` |
| `0x1003f7a34` | 4 | destructor | hidden | `TEMP_ENTREPORT_LIST::~TEMP_ENTREPORT_LIST()` |
| `0x1003f7a38` | 60 | method | hidden | `TEMP_ENTREPORT_LIST::LogTie(TieInfo const&)` |
| `0x1003f7a74` | 420 | template instantiation | hidden | `FinVector<TieInfo>::AddItem(TieInfo const&)` |
| `0x1003f7c18` | 8 | method | hidden | `TEMP_ENTREPORT_LIST::GetLogEntryReports() const` |
| `0x1003f7c20` | 168 | method | hidden | `TEMP_ENTREPORT_LIST::LogTieEntryReport(short, short, short, edraw::ENTREPORT const&)` |
| `0x1003f7cc8` | 348 | template instantiation | hidden | `FinVector<edraw::TEMP_ENTREPORT>::AddItem(edraw::TEMP_ENTREPORT const&)` |
| `0x1003f7e24` | 152 | method | hidden | `TEMP_ENTREPORT_LIST::SearchEntryReport(int)` |
| `0x1003f7ebc` | 236 | template instantiation | hidden | `FinVector<edraw::TEMP_ENTREPORT>::FindItem(edraw::TEMP_ENTREPORT const&, edraw::TEMP_ENTREPORT*) const` |
| `0x1003f7fa8` | 152 | method | hidden | `TEMP_ENTREPORT_LIST::SearchEntryReport(int) const` |
| `0x1003f8040` | 160 | method | hidden | `TEMP_ENTREPORT_LIST::GetEntryReport(short, short, int, edraw::ENTREPORT&)` |
| `0x1003f80e0` | 152 | method | hidden | `TEMP_ENTREPORT_LIST::GetEntryReportCopy(short, short, int, edraw::ENTREPORT&) const` |
| `0x1003f8178` | 120 | method | hidden | `TEMP_ENTREPORT_LIST::DrawLoggedTies()` |
| `0x1003f81f0` | 2,572 | method | hidden | `TEMP_ENTREPORT_LIST::DrawLoggedTie(TieInfo&, int)` |
| `0x1003f8bfc` | 44 | method | hidden | `TEMP_ENTREPORT_LIST::DrawStaffSystem_DoMeasContents(short) const` |
| `0x1003f8c28` | 76 | method | hidden | `TEMP_ENTREPORT_LIST::GetStaffAspect(TieInfo const&, STAFF_ASPECT&) const` |
| `0x1003f8c74` | 5,112 | method | hidden | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&)` |
| `0x1003fa06c` | 568 | method | hidden | `TEMP_ENTREPORT_LIST::CheckForTieCollision(EPOINT*, TIEDIR, int, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&)` |
| `0x1003fa2a4` | 2,716 | C++ function | file-local | `DrawTieWithSetupAndObjectMarker(EPOINT const*, TieInfo const&, TieSpec const*, short, short, STAFF_ASPECT const&, Efix32BoundRect&, bool, bool)` |
| `0x1003fad40` | 248 | C++ function | file-local | `AddTieReport(EPOINT const*, TieInfo const&, EOBJID, Efix32BoundRect const&, short, short)` |
| `0x1003fae38` | 204 | C++ function | file-local | `GetTieEndEntryReport_NextMeas(edraw::ENTREPORT&, TieInfo const&)` |
| `0x1003faf04` | 608 | method | hidden | `TEMP_ENTREPORT_LIST::GetTieAnchorPoint(TieInfo const&, TieSpec const*, edraw::ENTREPORT const*, bool, STAFF_ASPECT const&, TIEDIR, TIE_DRAW_CONTEXT&, EPOINT&, bool&, ETOFFSET&, edraw::ENTREPORT const*) const` |
| `0x1003fb164` | 248 | C++ function | file-local | `GetValidLocalAdjustment(ETOFFSET&, TIEDIR, TIE_DRAW_CONTEXT const&, TieSpec const&, bool)` |
| `0x1003fb25c` | 844 | method | hidden | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const` |
| `0x1003fb5a8` | 3,228 | C++ function | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&)` |
| `0x1003fc244` | 264 | constructor | hidden | `edraw::ENTREPORT::ENTREPORT(int)` |
| `0x1003fc34c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1003fc394` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1003fc3c0` | 304 | C++ function | file-local | `DrawTiePath(EGraphicsPath&, EPOINT const&, bool, STAFF_ASPECT const&)` |
| `0x1003fc4f0` | 252 | C++ function | file-local | `InterpolateTieControlPointStyle(int&, short&, short&, int, short, TieControlStyle const&, TieControlStyle const&)` |
| `0x1003fc5ec` | 192 | C++ function | file-local | `FindTieEndNextMeas(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x1003fc6ac` | 352 | C++ function | file-local | `TieCanShiftForSeconds(edraw::ENTREPORT const&, short, bool, TIEDIR)` |
| `0x1003fc80c` | 124 | C++ function | file-local | `GetTieTerminationNoteoff(edraw::ENTREPORT const&, int)` |
| `0x1003fc888` | 104 | C++ function | file-local | `GetTieStartAndEndNoteoff(edraw::ENTREPORT const&, edraw::ENTREPORT const&, TieInfo const&, short&, short&)` |
| `0x1003fc8f0` | 316 | C++ function | file-local | `TieValidContext(TIEDIR, TIE_DRAW_CONTEXT const&, TieSpec const&, bool, bool)` |
| `0x1003fca2c` | 64 | destructor | hidden | `FinVector<TieInfo>::~FinVector()` |
| `0x1003fca6c` | 12 | template instantiation | hidden | `FinVector<TieInfo>::SetSize(int)` |
| `0x1003fca78` | 68 | library | hidden | `std::__1::vector<TieInfo, std::__1::allocator<TieInfo>>::resize(unsigned long)` |
| `0x1003fcabc` | 532 | library | hidden | `std::__1::vector<TieInfo, std::__1::allocator<TieInfo>>::__append(unsigned long)` |
| `0x1003fccd0` | 124 | library | hidden | `std::__1::__split_buffer<TieInfo, std::__1::allocator<TieInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<TieInfo>&)` |
| `0x1003fcd4c` | 52 | destructor | hidden | `FinVector<edraw::TEMP_ENTREPORT>::~FinVector()` |
| `0x1003fcd80` | 12 | template instantiation | hidden | `FinVector<edraw::TEMP_ENTREPORT>::SetSize(int)` |
| `0x1003fcd8c` | 148 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::resize(unsigned long)` |
| `0x1003fce20` | 340 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::__append(unsigned long)` |
| `0x1003fcf74` | 96 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::__construct_at_end(unsigned long)` |
| `0x1003fcfd4` | 184 | library | hidden | `std::__1::vector<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::__swap_out_circular_buffer(std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>&)` |
| `0x1003fd08c` | 124 | library | hidden | `std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edraw::TEMP_ENTREPORT>&)` |
| `0x1003fd108` | 80 | library | hidden | `std::__1::__split_buffer<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>&>::~__split_buffer()` |
| `0x1003fd158` | 104 | library | hidden | `std::__1::__vector_base<edraw::TEMP_ENTREPORT, std::__1::allocator<edraw::TEMP_ENTREPORT>>::~__vector_base()` |
| `0x1003fd1c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003fd1d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003fd1e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1003fd1e8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1003fd1f0` | 352 | namespace function | hidden | `edlg::ChordDialog(EWND, ChordAssign&, short)` |
| `0x1003fd350` | 2,828 | namespace function | file-local | `edlg::ChordBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1003fde5c` | 348 | method | hidden | `edlg::CHORD_DEF_DATA::SelectSuffix()` |
| `0x1003fdfb8` | 500 | method | hidden | `edlg::CHORD_DEF_DATA::ValidateChordString()` |
| `0x1003fe1ac` | 308 | method | hidden | `edlg::CHORD_DEF_DATA::UpdateChordString(bool)` |
| `0x1003fe2e0` | 1,812 | method | hidden | `edlg::CHORD_DEF_DATA::UpdateDependencies()` |
| `0x1003fe9f4` | 56 | method | hidden | `edlg::CHORD_DEF_DATA::DoEditLostFocus()` |
| `0x1003fea2c` | 1,436 | namespace function | file-local | `edlg::GetChordFromDlgItems(EDLG, ChordAssign&, UPopupValueMenu const&)` |
| `0x1003fefc8` | 1,228 | namespace function | file-local | `edlg::SetDlgItemsFromChord(EDLG, ChordAssign const&, UPopupValueMenu&)` |
| `0x1003ff494` | 408 | namespace function | hidden | `edlg::EditChordSuffixDirect(EWND, short&)` |
| `0x1003ff62c` | 204 | namespace function | hidden | `edlg::InitChordSuffixes(ChordSuffix*, int)` |
| `0x1003ff6f8` | 452 | method | hidden | `edlg::ChordSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` |
| `0x1003ff8bc` | 280 | method | hidden | `edlg::FretboardSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` |
| `0x1003ff9d4` | 16 | method | hidden | `edlg::ChordSelectDialog::SetWindowZoom(int)` |
| `0x1003ff9e4` | 16 | method | hidden | `edlg::ChordSelectDialog::GetWindowZoom() const` |
| `0x1003ff9f4` | 16 | method | hidden | `edlg::FretboardSelectDialog::SetWindowZoom(int)` |
| `0x1003ffa04` | 16 | method | hidden | `edlg::FretboardSelectDialog::GetWindowZoom() const` |
| `0x1003ffa14` | 252 | constructor | hidden | `edlg::CHORD_DEF_DATA::CHORD_DEF_DATA()` |
| `0x1003ffb10` | 120 | destructor | hidden | `edlg::CHORD_DEF_DATA::~CHORD_DEF_DATA()` |
| `0x1003ffb88` | 116 | namespace function | file-local | `edlg::SizeChordDefDialog(EDLG)` |
| `0x1003ffbfc` | 272 | namespace function | file-local | `edlg::FretboardWndProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1003ffd0c` | 96 | destructor | hidden | `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` |
| `0x1003ffd6c` | 408 | namespace function | file-local | `edlg::SuffixListenProc(EDLG, unsigned int, long, long, void*)` |
| `0x1003fff04` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003fff14` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CHDEFDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f6c8` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.1)`<br>part of `0x1003f8c74` |
| `0x100b0f6ec` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.2)`<br>part of `0x1003f8c74` |
| `0x100b0f710` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.3)`<br>part of `0x1003f8c74` |
| `0x100b0f734` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.4)`<br>part of `0x1003f8c74` |
| `0x100b0f758` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.5)`<br>part of `0x1003f8c74` |
| `0x100b0f77c` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.6)`<br>part of `0x1003f8c74` |
| `0x100b0f7a0` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::ResolveAndCreateTie(EPOINT*, TieInfo const&, TieSpec const*, short, edraw::ENTREPORT const&, edraw::ENTREPORT const&, edraw::ENTREPORT const&, STAFF_ASPECT const&, TIE_DRAW_CONTEXT&, bool&, TIE_CALLBACK_DATA&, TIEDIR&, bool&) (.cold.7)`<br>part of `0x1003f8c74` |
| `0x100b0f7c4` | 36 | cold clone | file-local | `DrawTieWithSetupAndObjectMarker(EPOINT const*, TieInfo const&, TieSpec const*, short, short, STAFF_ASPECT const&, Efix32BoundRect&, bool, bool) (.cold.1)`<br>part of `0x1003fa2a4` |
| `0x100b0f7e8` | 36 | cold clone | file-local | `DrawTieWithSetupAndObjectMarker(EPOINT const*, TieInfo const&, TieSpec const*, short, short, STAFF_ASPECT const&, Efix32BoundRect&, bool, bool) (.cold.2)`<br>part of `0x1003fa2a4` |
| `0x100b0f80c` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::GetTieAnchorPoint(TieInfo const&, TieSpec const*, edraw::ENTREPORT const*, bool, STAFF_ASPECT const&, TIEDIR, TIE_DRAW_CONTEXT&, EPOINT&, bool&, ETOFFSET&, edraw::ENTREPORT const*) const (.cold.1)`<br>part of `0x1003faf04` |
| `0x100b0f830` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const (.cold.1)`<br>part of `0x1003fb25c` |
| `0x100b0f854` | 36 | cold clone | file-local | `TEMP_ENTREPORT_LIST::GetTieBreak(TieInfo const&, TieSpec const*, EPOINT&, bool, STAFF_ASPECT const&, short&, edraw::ENTREPORT const*) const (.cold.2)`<br>part of `0x1003fb25c` |
| `0x100b0f878` | 36 | cold clone | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&) (.cold.1)`<br>part of `0x1003fb5a8` |
| `0x100b0f89c` | 36 | cold clone | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&) (.cold.2)`<br>part of `0x1003fb5a8` |
| `0x100b0f8c0` | 36 | cold clone | file-local | `CreateTieConnectPt(TieConnectStyleIndex, TieInfo const&, TieSpec const*, edraw::ENTREPORT const&, STAFF_ASPECT const&, bool, TIEDIR, EPOINT&, short&) (.cold.3)`<br>part of `0x1003fb5a8` |
| `0x100b0f8e4` | 36 | cold clone | file-local | `TieCanShiftForSeconds(edraw::ENTREPORT const&, short, bool, TIEDIR) (.cold.1)`<br>part of `0x1003fc6ac` |
| `0x100b0f908` | 52 | cold clone | file-local | `edlg::CHORD_DEF_DATA::UpdateDependencies() (.cold.1)`<br>part of `0x1003fe2e0` |
| `0x100b0f93c` | 52 | cold clone | file-local | `edlg::InitChordSuffixes(ChordSuffix*, int) (.cold.1)`<br>part of `0x1003ff62c` |
