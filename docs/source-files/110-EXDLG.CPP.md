# EXDLG.CPP

[Index](../SOURCE-FILES.md) · range 110 of 635 · previous: [ExtractPartOptions.cpp](109-ExtractPartOptions.cpp.md) · next: [BeamMarkup.cpp](111-BeamMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001e7304` |
| End (exclusive) | `0x1001ea440` |
| Bytes | 12,604 |
| Functions | 66 (66 names) |
| Static initializer | `__GLOBAL__sub_I_EXDLG.CPP` at `0x1001ea1ec`, 596 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 20, operator 2, qualified function 6, C++ function 4, C function 29 |
| Linkage | exported 29, hidden 32, file-local 5 |
| Main owners | (unqualified) 34, `fcdlg::FCDurationAllotmentDlg` 13, `escrb::SCRBRECORD` 7, `fcdlg::AllotmentData` 6, `escrb::ScrbList` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001e7304` | 72 | constructor | hidden | `fcdlg::FCDurationAllotmentDlg::FCDurationAllotmentDlg(fcdlg::AllotmentData&, EWND)` |
| `0x1001e734c` | 4 | destructor | hidden | `fcdlg::FCDurationAllotmentDlg::~FCDurationAllotmentDlg()` |
| `0x1001e7350` | 20 | destructor | hidden | `fcdlg::FCDurationAllotmentDlg::~FCDurationAllotmentDlg()` |
| `0x1001e7364` | 4 | method | hidden | `fcdlg::FCDurationAllotmentDlg::DoDataExchange(void*)` |
| `0x1001e7368` | 156 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1001e7404` | 84 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnInsert()` |
| `0x1001e7458` | 80 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnNext()` |
| `0x1001e74a8` | 136 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnDuration()` |
| `0x1001e7530` | 56 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnPrev()` |
| `0x1001e7568` | 48 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnInitDialog()` |
| `0x1001e7598` | 388 | qualified function | hidden | `fcdlg::AllotmentData::SortAllotments()` |
| `0x1001e771c` | 228 | method | hidden | `fcdlg::FCDurationAllotmentDlg::ShowAllotments()` |
| `0x1001e7800` | 104 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnOK()` |
| `0x1001e7868` | 184 | qualified function | hidden | `fcdlg::AllotmentData::Delete()` |
| `0x1001e7920` | 168 | qualified function | hidden | `fcdlg::AllotmentData::Insert(short)` |
| `0x1001e79c8` | 128 | method | hidden | `fcdlg::FCDurationAllotmentDlg::GetAllotments()` |
| `0x1001e7a48` | 80 | qualified function | hidden | `fcdlg::AllotmentData::AllotCmp(void const*, void const*)` |
| `0x1001e7a98` | 256 | qualified function | hidden | `fcdlg::AllotmentData::LoadAllotments()` |
| `0x1001e7b98` | 144 | qualified function | hidden | `fcdlg::AllotmentData::SaveAllotments()` |
| `0x1001e7c28` | 400 | method | hidden | `escrb::ScrbList::CopyScrbBuffer(escrb::ScrbList const&, escrb::ScrbList&, bool)` |
| `0x1001e7db8` | 284 | operator | hidden | `FinVector<escrb::SCRBRECORD>::operator[](int) const` |
| `0x1001e7ed4` | 284 | operator | hidden | `FinVector<escrb::SCRBRECORD>::operator[](int)` |
| `0x1001e7ff0` | 32 | method | hidden | `escrb::SCRBRECORD::Clear()` |
| `0x1001e8010` | 168 | method | hidden | `escrb::ScrbList::DeleteTransBufferSlot(int)` |
| `0x1001e80b8` | 336 | method | hidden | `escrb::ScrbList::MoveScrbBuffer(int, int, int)` |
| `0x1001e8208` | 224 | method | hidden | `escrb::ScrbList::ScrbInsert(int, int, int)` |
| `0x1001e82e8` | 32 | constructor | hidden | `escrb::SCRBRECORD::SCRBRECORD()` |
| `0x1001e8308` | 8 | method | hidden | `escrb::SCRBRECORD::GetNoteID() const` |
| `0x1001e8310` | 8 | method | hidden | `escrb::SCRBRECORD::SetNoteID(short)` |
| `0x1001e8318` | 12 | method | hidden | `escrb::SCRBRECORD::SetLyric(escrb::LYRIC_SCRBRECORD const&)` |
| `0x1001e8324` | 8 | method | hidden | `escrb::SCRBRECORD::GetLyric() const` |
| `0x1001e832c` | 16 | method | hidden | `escrb::SCRBRECORD::MakeBeatPseudoEvent(int)` |
| `0x1001e833c` | 700 | C function | exported | `_FX_Dialog` |
| `0x1001e85f8` | 8 | C function | exported | `_FX_IsCocoaFXDLG` |
| `0x1001e8600` | 108 | C function | exported | `_FX_SetTimer` |
| `0x1001e866c` | 136 | C++ function | file-local | `MakeEDLGFromFXDLG(OpaqueCocoaWindow*, unsigned int)` |
| `0x1001e86f4` | 92 | C function | exported | `_FX_KillTimer` |
| `0x1001e8750` | 116 | C function | exported | `_FX_GetDlgItemUser` |
| `0x1001e87c4` | 124 | C function | exported | `_FX_SetDlgItemUser` |
| `0x1001e8840` | 112 | C function | exported | `_FX_EnableDlgItem` |
| `0x1001e88b0` | 112 | C function | exported | `_FX_ShowHideDlgItem` |
| `0x1001e8920` | 212 | C function | exported | `_FX_SetDlgFocus` |
| `0x1001e89f4` | 192 | C function | exported | `_FX_EndDialog` |
| `0x1001e8ab4` | 372 | C function | exported | `_FX_GetDlgCntlVal` |
| `0x1001e8c28` | 296 | C++ function | file-local | `GetDlgControlType(EDLG, short)` |
| `0x1001e8d50` | 356 | C++ function | file-local | `GetNonTextCntlVal(EDLG, short, TDlgCntlType)` |
| `0x1001e8eb4` | 476 | C function | exported | `_FX_GetDlgCntlVal_UTF16` |
| `0x1001e9090` | 368 | C function | exported | `_FX_SetDlgCntlVal` |
| `0x1001e9200` | 368 | C function | exported | `_FX_SetDlgCntlVal_UTF16` |
| `0x1001e9370` | 124 | C function | exported | `_FX_GetDlgCntl` |
| `0x1001e93ec` | 364 | C function | exported | `_FX_AlertMessage` |
| `0x1001e9558` | 96 | C++ function | file-local | `GetButtonHit(short, unsigned short, unsigned int)` |
| `0x1001e95b8` | 304 | C function | exported | `_FX_AlertMessage_UTF16` |
| `0x1001e96e8` | 524 | C function | exported | `_FX_GetDlgItemVal` |
| `0x1001e98f4` | 388 | C function | exported | `_FX_SetDlgItemVal` |
| `0x1001e9a78` | 116 | C function | exported | `_FX_GetDlgString` |
| `0x1001e9aec` | 116 | C function | exported | `_FX_GetDlgString_UTF16` |
| `0x1001e9b60` | 108 | C function | exported | `_FX_SetDlgString` |
| `0x1001e9bcc` | 108 | C function | exported | `_FX_SetDlgString_UTF16` |
| `0x1001e9c38` | 244 | C function | exported | `_FX_FontDialog` |
| `0x1001e9d2c` | 200 | C function | exported | `_FX_FontDialog_UTF16` |
| `0x1001e9df4` | 156 | C function | exported | `_FX_SymbolDialog` |
| `0x1001e9e90` | 140 | C function | exported | `_FX_SymbolDialog_UTF32` |
| `0x1001e9f1c` | 508 | C function | exported | `_FX_SelectionDialog` |
| `0x1001ea118` | 212 | C function | exported | `_FX_SelectExpressionDialog` |
| `0x1001ea1ec` | 596 | static initializer | file-local | `__GLOBAL__sub_I_EXDLG.CPP` |
