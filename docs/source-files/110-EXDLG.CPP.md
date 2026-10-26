# EXDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 110 of 635 · previous: [ExtractPartOptions.cpp](109-ExtractPartOptions.cpp.md) · next: [BeamMarkup.cpp](111-BeamMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1001e7304` |
| End (exclusive) | `0x1001ea440` |
| Bytes | 12,604 |
| Functions | 66 (66 names) |
| Static initializer | `__GLOBAL__sub_I_EXDLG.CPP` at `0x1001ea1ec`, 596 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 20, operator 2, qualified function 6, C++ function 4, C function 29 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 66 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | exported 29, hidden 32, file-local 5 |
| Main owners | (unqualified) 34, `fcdlg::FCDurationAllotmentDlg` 13, `escrb::SCRBRECORD` 7, `fcdlg::AllotmentData` 6, `escrb::ScrbList` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 37, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 22, function-local static 2, guard variable 2, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 673 exact, plus at most 488 more |
| Exception tables | 2 (40 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e7304` | 72 | constructor | hidden | `fcdlg::FCDurationAllotmentDlg::FCDurationAllotmentDlg(fcdlg::AllotmentData&, EWND)` | none (constructor) | 1. `fcdlg::AllotmentData&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e734c` | 4 | destructor | hidden | `fcdlg::FCDurationAllotmentDlg::~FCDurationAllotmentDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7350` | 20 | destructor | hidden | `fcdlg::FCDurationAllotmentDlg::~FCDurationAllotmentDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7364` | 4 | method | hidden | `fcdlg::FCDurationAllotmentDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7368` | 156 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7404` | 84 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnInsert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7458` | 80 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnNext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e74a8` | 136 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnDuration()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7530` | 56 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnPrev()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7568` | 48 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7598` | 388 | qualified function | hidden | `fcdlg::AllotmentData::SortAllotments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e771c` | 228 | method | hidden | `fcdlg::FCDurationAllotmentDlg::ShowAllotments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7800` | 104 | method | hidden | `fcdlg::FCDurationAllotmentDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7868` | 184 | qualified function | hidden | `fcdlg::AllotmentData::Delete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7920` | 168 | qualified function | hidden | `fcdlg::AllotmentData::Insert(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e79c8` | 128 | method | hidden | `fcdlg::FCDurationAllotmentDlg::GetAllotments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7a48` | 80 | qualified function | hidden | `fcdlg::AllotmentData::AllotCmp(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7a98` | 256 | qualified function | hidden | `fcdlg::AllotmentData::LoadAllotments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7b98` | 144 | qualified function | hidden | `fcdlg::AllotmentData::SaveAllotments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7c28` | 400 | method | hidden | `escrb::ScrbList::CopyScrbBuffer(escrb::ScrbList const&, escrb::ScrbList&, bool)` | — | 1. `escrb::ScrbList const&`<br>2. `escrb::ScrbList&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7db8` | 284 | operator | hidden | `FinVector<escrb::SCRBRECORD>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7ed4` | 284 | operator | hidden | `FinVector<escrb::SCRBRECORD>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e7ff0` | 32 | method | hidden | `escrb::SCRBRECORD::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8010` | 168 | method | hidden | `escrb::ScrbList::DeleteTransBufferSlot(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e80b8` | 336 | method | hidden | `escrb::ScrbList::MoveScrbBuffer(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8208` | 224 | method | hidden | `escrb::ScrbList::ScrbInsert(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e82e8` | 32 | constructor | hidden | `escrb::SCRBRECORD::SCRBRECORD()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8308` | 8 | method | hidden | `escrb::SCRBRECORD::GetNoteID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8310` | 8 | method | hidden | `escrb::SCRBRECORD::SetNoteID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8318` | 12 | method | hidden | `escrb::SCRBRECORD::SetLyric(escrb::LYRIC_SCRBRECORD const&)` | — | 1. `escrb::LYRIC_SCRBRECORD const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8324` | 8 | method | hidden | `escrb::SCRBRECORD::GetLyric() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e832c` | 16 | method | hidden | `escrb::SCRBRECORD::MakeBeatPseudoEvent(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e833c` | 700 | C function | exported | `_FX_Dialog` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e85f8` | 8 | C function | exported | `_FX_IsCocoaFXDLG` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8600` | 108 | C function | exported | `_FX_SetTimer` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e866c` | 136 | C++ function | file-local | `MakeEDLGFromFXDLG(OpaqueCocoaWindow*, unsigned int)` | — | 1. `OpaqueCocoaWindow*`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e86f4` | 92 | C function | exported | `_FX_KillTimer` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8750` | 116 | C function | exported | `_FX_GetDlgItemUser` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e87c4` | 124 | C function | exported | `_FX_SetDlgItemUser` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8840` | 112 | C function | exported | `_FX_EnableDlgItem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e88b0` | 112 | C function | exported | `_FX_ShowHideDlgItem` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8920` | 212 | C function | exported | `_FX_SetDlgFocus` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e89f4` | 192 | C function | exported | `_FX_EndDialog` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8ab4` | 372 | C function | exported | `_FX_GetDlgCntlVal` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8c28` | 296 | C++ function | file-local | `GetDlgControlType(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8d50` | 356 | C++ function | file-local | `GetNonTextCntlVal(EDLG, short, TDlgCntlType)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `TDlgCntlType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e8eb4` | 476 | C function | exported | `_FX_GetDlgCntlVal_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9090` | 368 | C function | exported | `_FX_SetDlgCntlVal` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9200` | 368 | C function | exported | `_FX_SetDlgCntlVal_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9370` | 124 | C function | exported | `_FX_GetDlgCntl` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e93ec` | 364 | C function | exported | `_FX_AlertMessage` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9558` | 96 | C++ function | file-local | `GetButtonHit(short, unsigned short, unsigned int)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e95b8` | 304 | C function | exported | `_FX_AlertMessage_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e96e8` | 524 | C function | exported | `_FX_GetDlgItemVal` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e98f4` | 388 | C function | exported | `_FX_SetDlgItemVal` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9a78` | 116 | C function | exported | `_FX_GetDlgString` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9aec` | 116 | C function | exported | `_FX_GetDlgString_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9b60` | 108 | C function | exported | `_FX_SetDlgString` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9bcc` | 108 | C function | exported | `_FX_SetDlgString_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9c38` | 244 | C function | exported | `_FX_FontDialog` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9d2c` | 200 | C function | exported | `_FX_FontDialog_UTF16` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9df4` | 156 | C function | exported | `_FX_SymbolDialog` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9e90` | 140 | C function | exported | `_FX_SymbolDialog_UTF32` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001e9f1c` | 508 | C function | exported | `_FX_SelectionDialog` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001ea118` | 212 | C function | exported | `_FX_SelectExpressionDialog` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |
| `0x1001ea1ec` | 596 | static initializer | file-local | `__GLOBAL__sub_I_EXDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:110` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285a9c8` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCDurationAllotmentDlg` | most functions of `fcdlg::FCDurationAllotmentDlg` are here |  | `N5fcdlg22FCDurationAllotmentDlgE` |
| `0x1028d90f8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCDurationAllotmentDlg` | used by code in this file only | 1 function (`fcdlg::FCDurationAllotmentDlg::FCDurationAllotmentDlg`) | 1 group, 75 slots; see Classes |
| `0x1028d9360` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCDurationAllotmentDlg` | most functions of `fcdlg::FCDurationAllotmentDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102954960` | ≤ 56 | `__DATA,__data` | function-local static | hidden | `FinVector<escrb::SCRBRECORD>::operator[](int)::dummy` | static in `FinVector<escrb::SCRBRECORD>::operator[](int)` | 1 function (`FinVector<escrb::SCRBRECORD>::operator[]`): write 8 at +0x0; write 32 at +0x0; write 16 at +0x8; write 8 at +0x16; write 16 at +0x20; write 1 at +0x30; … |  |
| `0x102954998` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<escrb::SCRBRECORD>::operator[](int)::dummy` | static in `FinVector<escrb::SCRBRECORD>::operator[](int)` | 1 function (`FinVector<escrb::SCRBRECORD>::operator[]`) |  |
| `0x1029549a0` | ≤ 56 | `__DATA,__data` | function-local static | hidden | `FinVector<escrb::SCRBRECORD>::operator[](int) const::dummy` | static in `FinVector<escrb::SCRBRECORD>::operator[](int) const` | 1 function (`FinVector<escrb::SCRBRECORD>::operator[]`): write 8 at +0x0; write 32 at +0x0; write 16 at +0x8; write 8 at +0x16; write 16 at +0x20; write 1 at +0x30; … |  |
| `0x1029549d8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<escrb::SCRBRECORD>::operator[](int) const::dummy` | static in `FinVector<escrb::SCRBRECORD>::operator[](int) const` | 1 function (`FinVector<escrb::SCRBRECORD>::operator[]`) |  |
| `0x1029e73f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e74a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e74b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e74c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e74d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e74e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e74f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e7548` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDLG.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCDurationAllotmentDlg`

Vtable `0x1028d90f8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCDurationAllotmentDlg::~FCDurationAllotmentDlg()` | [110](110-EXDLG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCDurationAllotmentDlg::~FCDurationAllotmentDlg()` | [110](110-EXDLG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCDurationAllotmentDlg::OnOK()` | [110](110-EXDLG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCDurationAllotmentDlg::OnInitDialog()` | [110](110-EXDLG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCDurationAllotmentDlg::OnWM_COMMAND(int, int, long, long)` | [110](110-EXDLG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCDurationAllotmentDlg::DoDataExchange(void*)` | [110](110-EXDLG.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
