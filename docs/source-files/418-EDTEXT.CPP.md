# EDTEXT.CPP

[Index](../SOURCE-FILES.md) · range 418 of 635 · previous: [ShapeListMarkup.cpp](417-ShapeListMarkup.cpp.md) · next: [HYDLGS.CPP](419-HYDLGS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f9edc` |
| End (exclusive) | `0x100702cb4` |
| Bytes | 36,312 |
| Functions | 155 (156 names) |
| Static initializer | `__GLOBAL__sub_I_EDTEXT.CPP` at `0x100702a60`, 596 bytes |
| Types | static initializer 1, constructor 7, destructor 10, method 109, namespace function 3, C++ function 1, C function 8, Objective-C method 9, block 2, thunk 4, library 1 |
| Linkage | hidden 137, file-local 18 |
| Main owners | `EDIT_TEXT_BLOCK` 90, `EDIT_TEXT_BLOCK_SESSION` 11, (unqualified) 10, `EDUNDO` 10, `InstrumentDataDebugDialog` 9 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Data placed here | 58 objects: block data 2, file-local static 22, function-local static 4, qualified variable 15, typeinfo 6, typeinfo name 6, vtable 3 |
| Data bytes | 801 exact, plus at most 530 more |
| Exception tables | 31 (1,312 bytes) |
| Objective-C metadata | `InstrumentDataDebugDialog` 22 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006f9edc` | 112 | namespace function | hidden | `edlg::MIDISendPacketDialog(EWND)` |
| `0x1006f9f4c` | 3,220 | namespace function | file-local | `edlg::MIDISendPacketBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006fabe0` | 132 | constructor | hidden | `edlg::MIDISEND_DATA::MIDISEND_DATA()` |
| `0x1006fac64` | 96 | destructor | hidden | `edlg::MIDISEND_DATA::~MIDISEND_DATA()` |
| `0x1006facc4` | 2,036 | namespace function | file-local | `edlg::EnableSendControls(edlg::MIDISEND_DATA*, short)` |
| `0x1006fb4b8` | 64 | method | hidden | `InstrumentDataDebugView::Create(void*)` |
| `0x1006fb4f8` | 88 | Objective-C method | file-local | `-[InstrumentDataDebugDialog initWithView:]` |
| `0x1006fb550` | 68 | Objective-C method | file-local | `-[InstrumentDataDebugDialog windowDidLoad]` |
| `0x1006fb594` | 188 | Objective-C method | file-local | `-[InstrumentDataDebugDialog windowWillClose:]` |
| `0x1006fb650` | 60 | Objective-C method | file-local | `-[InstrumentDataDebugDialog close:]` |
| `0x1006fb68c` | 20 | Objective-C method | file-local | `-[InstrumentDataDebugDialog previous:]` |
| `0x1006fb6a0` | 20 | Objective-C method | file-local | `-[InstrumentDataDebugDialog next:]` |
| `0x1006fb6b4` | 72 | Objective-C method | file-local | `-[InstrumentDataDebugDialog nameChanged:]` |
| `0x1006fb6fc` | 128 | Objective-C method | file-local | `-[InstrumentDataDebugDialog uuidChanged:]` |
| `0x1006fb77c` | 72 | Objective-C method | file-local | `-[InstrumentDataDebugDialog namingConventionChanged:]` |
| `0x1006fb7c4` | 108 | constructor | hidden | `InstrumentDataDebugMacView::InstrumentDataDebugMacView()` |
| `0x1006fb830` | 4 | destructor | hidden | `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` |
| `0x1006fb834` | 20 | destructor | hidden | `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` |
| `0x1006fb848` | 152 | method | hidden | `InstrumentDataDebugMacView::RunModal()` |
| `0x1006fb8e0` | 1,084 | method | hidden | `InstrumentDataDebugMacView::SetInstrument(FCInstrumentData const*)` |
| `0x1006fbd1c` | 188 | method | hidden | `InstrumentDataDebugMacView::AddInstrumentToMenu(FinString const&, int)` |
| `0x1006fbdd8` | 68 | destructor | hidden | `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` |
| `0x1006fbe1c` | 124 | method | hidden | `FCInstrumentData::GetUUIDString() const` |
| `0x1006fbe98` | 120 | library | hidden | `char* boost::uuids::to_chars<char*>(boost::uuids::uuid const&, char*)` |
| `0x1006fbf10` | 172 | constructor | hidden | `EDIT_TEXT_BLOCK::EDIT_TEXT_BLOCK()` |
| `0x1006fbfbc` | 4 | destructor | hidden | `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()`<br>also `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` |
| `0x1006fbfc0` | 404 | constructor | hidden | `EDIT_TEXT_BLOCK::EDIT_TEXT_BLOCK(EDIT_TEXT_BLOCK const&)` |
| `0x1006fc154` | 88 | destructor | hidden | `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` |
| `0x1006fc1ac` | 80 | method | hidden | `EDIT_TEXT_BLOCK::DeactivateEditTextBlock(bool)` |
| `0x1006fc1fc` | 88 | method | hidden | `EDIT_TEXT_BLOCK::deleteOffscreens()` |
| `0x1006fc254` | 4 | destructor | hidden | `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` |
| `0x1006fc258` | 8 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` |
| `0x1006fc260` | 20 | destructor | hidden | `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` |
| `0x1006fc274` | 24 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` |
| `0x1006fc28c` | 192 | method | hidden | `EDIT_TEXT_BLOCK::Reset()` |
| `0x1006fc34c` | 84 | method | hidden | `EDIT_TEXT_BLOCK::LoadEditTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, TextColorAttributes const&)` |
| `0x1006fc3a0` | 164 | method | hidden | `EDIT_TEXT_BLOCK::UpdateCaretStyle()` |
| `0x1006fc444` | 152 | method | hidden | `EDIT_TEXT_BLOCK::LoadEditTextBlock(unsigned short const*, int, int, HRZALIGN, VRTALIGN, ENIGMAFONT const&, JUSTIFY, bool, TextColorAttributes const&)` |
| `0x1006fc4dc` | 156 | method | hidden | `EDIT_TEXT_BLOCK::LoadEditTextBlock(unsigned short const*, int, int, HRZALIGN, VRTALIGN, EFONTIDX, JUSTIFY, bool, TextColorAttributes const&)` |
| `0x1006fc578` | 100 | method | hidden | `EDIT_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` |
| `0x1006fc5dc` | 740 | method | hidden | `EDIT_TEXT_BLOCK::SetSelectionRange(int, int, bool, bool, bool, bool)` |
| `0x1006fc8c0` | 20 | method | hidden | `EDIT_TEXT_BLOCK::ReloadTextBlock(short)` |
| `0x1006fc8d4` | 52 | method | hidden | `EDIT_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` |
| `0x1006fc908` | 332 | method | hidden | `EDIT_TEXT_BLOCK::SetActiveStatus(ETB_ACTIVE_STATUS)` |
| `0x1006fca54` | 60 | method | hidden | `EDIT_TEXT_BLOCK::doUnhiliteSelection()` |
| `0x1006fca90` | 60 | method | hidden | `EDIT_TEXT_BLOCK::doHiliteSelection()` |
| `0x1006fcacc` | 52 | method | hidden | `EDIT_TEXT_BLOCK::ActivateEditTextBlock()` |
| `0x1006fcb00` | 140 | method | hidden | `EDIT_TEXT_BLOCK::SetNeedsDisplay() const` |
| `0x1006fcb8c` | 432 | method | hidden | `EDIT_TEXT_BLOCK::prepareOffscreens(ERECT const*)` |
| `0x1006fcd3c` | 320 | method | hidden | `EDIT_TEXT_BLOCK::resizeOffscreens(EHRECT&)` |
| `0x1006fce7c` | 196 | method | hidden | `EDIT_TEXT_BLOCK::eraseRawTextOffscreen()` |
| `0x1006fcf40` | 116 | method | hidden | `EDIT_TEXT_BLOCK::drawHiliteOffscreen()` |
| `0x1006fcfb4` | 216 | method | hidden | `EDIT_TEXT_BLOCK::DrawSelection(int, int, bool, bool)` |
| `0x1006fd08c` | 100 | method | hidden | `EDIT_TEXT_BLOCK::drawCaretOffscreen()` |
| `0x1006fd0f0` | 304 | method | hidden | `EDIT_TEXT_BLOCK::PoseCaretOn()` |
| `0x1006fd220` | 8 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK::PoseCaretOn()` |
| `0x1006fd228` | 300 | method | hidden | `EDIT_TEXT_BLOCK::PoseCaretOff()` |
| `0x1006fd354` | 8 | thunk | hidden | `non-virtual thunk to EDIT_TEXT_BLOCK::PoseCaretOff()` |
| `0x1006fd35c` | 136 | method | hidden | `EDIT_TEXT_BLOCK::Display() const` |
| `0x1006fd3e4` | 372 | method | hidden | `EDIT_TEXT_BLOCK::Draw(bool, ERECT const*)` |
| `0x1006fd558` | 20 | method | hidden | `EDIT_TEXT_BLOCK::UnhiliteSelection()` |
| `0x1006fd56c` | 20 | method | hidden | `EDIT_TEXT_BLOCK::HiliteSelection()` |
| `0x1006fd580` | 2,648 | method | hidden | `EDIT_TEXT_BLOCK::DoKey(int, bool, bool, bool, EDIT_TEXT_BLOCK_SESSION*)` |
| `0x1006fdfd8` | 108 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::StartEdit(int)` |
| `0x1006fe044` | 148 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::EndEdit(bool)` |
| `0x1006fe0d8` | 156 | method | hidden | `EDIT_TEXT_BLOCK::GetDoubleClickSelectionRange(int, int&, int&) const` |
| `0x1006fe174` | 132 | method | hidden | `EDIT_TEXT_BLOCK::CursorModeKeyLeft()` |
| `0x1006fe1f8` | 132 | method | hidden | `EDIT_TEXT_BLOCK::CursorModeKeyRight()` |
| `0x1006fe27c` | 208 | method | hidden | `EDIT_TEXT_BLOCK::ScrollCursor(bool, bool, bool)` |
| `0x1006fe34c` | 640 | method | hidden | `EDIT_TEXT_BLOCK::DoKey(unsigned short const*, EGC_TEXT_ENCODING, EDIT_TEXT_BLOCK_SESSION*)` |
| `0x1006fe5cc` | 48 | method | hidden | `EDIT_TEXT_BLOCK::DoClick(TM_MOUSECLICK_DATA const&, short, void (*)(EHPOINT*, void*), void*)` |
| `0x1006fe5fc` | 812 | method | hidden | `EDIT_TEXT_BLOCK::DoClick(EHPOINT const&, bool, bool, bool, short, void (*)(EHPOINT*, void*), void*)` |
| `0x1006fe928` | 132 | method | hidden | `EDIT_TEXT_BLOCK::CharacterIndexForPoint(EHPOINT)` |
| `0x1006fe9ac` | 252 | method | hidden | `EDIT_TEXT_BLOCK::FirstRectForCharacterRange(CFRange&, CFRange*)` |
| `0x1006feaa8` | 228 | method | hidden | `EDIT_TEXT_BLOCK::CalcSelectionRegion(int, int, bool, bool, RECTLIST&) const` |
| `0x1006feb8c` | 328 | method | hidden | `EDIT_TEXT_BLOCK::GetCursorRegion(EHPOINT const&) const` |
| `0x1006fecd4` | 308 | method | hidden | `EDIT_TEXT_BLOCK::TrackSelection(EHPOINT, SEL_TRACK_DATA const&)` |
| `0x1006fee08` | 56 | C++ function | hidden | `SelectionTrackProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1006fee40` | 252 | method | hidden | `EDIT_TEXT_BLOCK::DoResize(EHPOINT const&, TB_CURS_RGN, bool)` |
| `0x1006fef3c` | 60 | method | hidden | `EDIT_TEXT_BLOCK::DoSelectAll()` |
| `0x1006fef78` | 192 | method | hidden | `EDIT_TEXT_BLOCK::DoCut()` |
| `0x1006ff038` | 1,604 | method | hidden | `EDIT_TEXT_BLOCK::DoCopy(NSPasteboard*) const` |
| `0x1006ff67c` | 212 | method | hidden | `EDIT_TEXT_BLOCK::GetCaretText(FinUString&, bool) const` |
| `0x1006ff750` | 212 | method | hidden | `EDIT_TEXT_BLOCK::GetCaretText(FinString&, bool) const` |
| `0x1006ff824` | 60 | method | hidden | `EDIT_TEXT_BLOCK::CreateNSMutableAttributedString(bool) const` |
| `0x1006ff860` | 240 | method | hidden | `EDIT_TEXT_BLOCK::GetStrippedEditText(FinUString&, bool) const` |
| `0x1006ff950` | 280 | method | hidden | `EDIT_TEXT_BLOCK::GetStrippedEditText(FinString&, bool) const` |
| `0x1006ffa68` | 1,036 | method | hidden | `EDIT_TEXT_BLOCK::DoPaste(NSPasteboard*)` |
| `0x1006ffe74` | 1,412 | block | file-local | `invocation function for block in EDIT_TEXT_BLOCK::DoPaste(NSPasteboard*)` |
| `0x1007003f8` | 12 | C function | file-local | `___Block_byref_object_copy_` |
| `0x100700404` | 4 | C function | file-local | `___Block_byref_object_dispose_` |
| `0x100700408` | 56 | C function | file-local | `___Block_byref_object_copy_.66` |
| `0x100700440` | 8 | C function | file-local | `___Block_byref_object_dispose_.67` |
| `0x100700448` | 1,312 | block | file-local | `invocation function for block in EDIT_TEXT_BLOCK::DoPaste(NSPasteboard*)` |
| `0x100700968` | 240 | C function | hidden | `___copy_helper_block_e8_32r40rc48r56r64rc72r80r` |
| `0x100700a58` | 108 | C function | hidden | `___destroy_helper_block_e8_32r40r48r56r64r72r80r` |
| `0x100700ac4` | 152 | C function | hidden | `___copy_helper_block_e8_32o40r72c24_ZTS18TEXTSTYLE_LISTELEM` |
| `0x100700b5c` | 48 | C function | hidden | `___destroy_helper_block_e8_32o40r72c24_ZTS18TEXTSTYLE_LISTELEM` |
| `0x100700b8c` | 284 | method | hidden | `EDIT_TEXT_BLOCK::DoPasteSpecial(unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` |
| `0x100700ca8` | 160 | method | hidden | `EDIT_TEXT_BLOCK::CouldPaste() const` |
| `0x100700d48` | 32 | method | hidden | `EDIT_TEXT_BLOCK::SetAnchorPos(int)` |
| `0x100700d68` | 164 | method | hidden | `EDIT_TEXT_BLOCK::SetCursorPos(int, bool, bool)` |
| `0x100700e0c` | 184 | method | hidden | `EDIT_TEXT_BLOCK::CoerceSelectionForDefaultEditableInsert(bool, bool, bool)` |
| `0x100700ec4` | 264 | method | hidden | `EDIT_TEXT_BLOCK::QuantizeSelectionPointsForEditableInserts(int&, int&, bool) const` |
| `0x100700fcc` | 140 | method | hidden | `EDIT_TEXT_BLOCK::EraseSelection(int, int, bool, bool)` |
| `0x100701058` | 236 | method | hidden | `EDIT_TEXT_BLOCK::CreateCaret(int, bool) const` |
| `0x100701144` | 24 | method | hidden | `EDIT_TEXT_BLOCK::CreateCaret() const` |
| `0x10070115c` | 76 | method | hidden | `EDIT_TEXT_BLOCK::GetCaretText(CHAR_LIST&, bool) const` |
| `0x1007011a8` | 24 | method | hidden | `EDIT_TEXT_BLOCK::GetInsertPageOffsets() const` |
| `0x1007011c0` | 268 | method | hidden | `EDIT_TEXT_BLOCK::SetInsertPageOffsets(short)` |
| `0x1007012cc` | 116 | method | hidden | `EDIT_TEXT_BLOCK::SetJustify(JUSTIFY)` |
| `0x100701340` | 72 | method | hidden | `EDIT_TEXT_BLOCK::SetExpandSingleWord(bool)` |
| `0x100701388` | 40 | method | hidden | `EDIT_TEXT_BLOCK::ToggleExpandSingleWord()` |
| `0x1007013b0` | 148 | method | hidden | `EDIT_TEXT_BLOCK::SetLineSpacing(bool, short, bool)` |
| `0x100701444` | 120 | method | hidden | `EDIT_TEXT_BLOCK::SetWordWrap(bool, bool)` |
| `0x1007014bc` | 164 | method | hidden | `EDIT_TEXT_BLOCK::InsertObject(INSERTINFO&)` |
| `0x100701560` | 148 | method | hidden | `EDIT_TEXT_BLOCK::GetTextStyle(TEXTSTYLE&, TEXT_STYLE_MASK&) const` |
| `0x1007015f4` | 248 | method | hidden | `EDIT_TEXT_BLOCK::SetTextStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` |
| `0x1007016ec` | 60 | method | hidden | `EDIT_TEXT_BLOCK::AdjustCursor(EHPOINT const&) const` |
| `0x100701728` | 72 | method | hidden | `EDIT_TEXT_BLOCK::SetCursor(TB_CURS_RGN) const` |
| `0x100701770` | 832 | method | hidden | `EDIT_TEXT_BLOCK::TrackResize(RSZ_TRACK_DATA&, bool, bool) const` |
| `0x100701ab0` | 604 | method | hidden | `EDIT_TEXT_BLOCK::Resize(EHRECT const&, bool)` |
| `0x100701d0c` | 120 | method | hidden | `EDIT_TEXT_BLOCK::GetSelCoords(TEXT_SEL_COORDS&) const` |
| `0x100701d84` | 276 | method | hidden | `EDIT_TEXT_BLOCK::LoadEditRawTextBlock(short, int, int, short, EFONTIDX, short, bool, bool)` |
| `0x100701e98` | 228 | method | hidden | `EDIT_TEXT_BLOCK::LoadEditRawTextBlock(unsigned short const*, int, int, EFONTIDX, short, bool, bool)` |
| `0x100701f7c` | 20 | method | hidden | `EDIT_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` |
| `0x100701f90` | 44 | method | hidden | `EDIT_TEXT_BLOCK::TB_SELECTION::UseEditInsertCaret() const` |
| `0x100701fbc` | 56 | method | hidden | `EDIT_TEXT_BLOCK::TB_SELECTION::ForceStandardCursorMode()` |
| `0x100701ff4` | 28 | constructor | hidden | `EDUNDOINFO::EDUNDOINFO()` |
| `0x100702010` | 40 | constructor | hidden | `EDUNDOINFO::EDUNDOINFO(EDUNDOINFO const&)` |
| `0x100702038` | 4 | destructor | hidden | `EDUNDOINFO::~EDUNDOINFO()` |
| `0x10070203c` | 52 | destructor | hidden | `EDUNDO::~EDUNDO()` |
| `0x100702070` | 256 | method | hidden | `EDUNDO::Undo(EDIT_TEXT_BLOCK&, unsigned int)` |
| `0x100702170` | 320 | method | hidden | `EDUNDO::Redo(EDIT_TEXT_BLOCK&, unsigned int)` |
| `0x1007022b0` | 16 | method | hidden | `EDUNDO::UndoIsAvailable() const` |
| `0x1007022c0` | 44 | method | hidden | `EDUNDO::RedoIsAvailable() const` |
| `0x1007022ec` | 84 | method | hidden | `EDUNDO::StartEdit(EDIT_TEXT_BLOCK const&, unsigned int)` |
| `0x100702340` | 144 | method | hidden | `EDUNDO::Mark(EDIT_TEXT_BLOCK const&, unsigned int)` |
| `0x1007023d0` | 84 | method | hidden | `EDUNDO::EndEdit(EDIT_TEXT_BLOCK const&, unsigned int, bool)` |
| `0x100702424` | 60 | method | hidden | `EDUNDO::GetFirstTransaction() const` |
| `0x100702460` | 80 | method | hidden | `EDUNDO::GetLastTransaction() const` |
| `0x1007024b0` | 68 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::Reset()` |
| `0x1007024f4` | 172 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::UndoEdit(unsigned int)` |
| `0x1007025a0` | 172 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::RedoEdit(unsigned int)` |
| `0x10070264c` | 28 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoKey(TM_KEYDOWN_DATA const&)` |
| `0x100702668` | 8 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoKey(int, bool, bool, bool)` |
| `0x100702670` | 8 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoKey(unsigned short const*, EGC_TEXT_ENCODING)` |
| `0x100702678` | 112 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoCut()` |
| `0x1007026e8` | 120 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoPaste(NSPasteboard*)` |
| `0x100702760` | 148 | method | hidden | `EDIT_TEXT_BLOCK_SESSION::DoPasteSpecial(unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` |
| `0x1007027f4` | 188 | constructor | hidden | `TrackResizeEditTextBlock::TrackResizeEditTextBlock(ECNTL)` |
| `0x1007028b0` | 100 | method | hidden | `TrackResizeEditTextBlock::DrawInitialBackground(EDC)` |
| `0x100702914` | 200 | method | hidden | `TrackResizeEditTextBlock::UpdateEndDrag()` |
| `0x1007029dc` | 132 | method | hidden | `TrackResizeEditTextBlock::UpdateTrackMouseCallback()` |
| `0x100702a60` | 596 | static initializer | file-local | `__GLOBAL__sub_I_EDTEXT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b17908` | 64 | cold clone | file-local | `TrackResizeEditTextBlock::TrackResizeEditTextBlock(ECNTL) (.cold.1)`<br>part of `0x1007027f4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286e6b2` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstrumentDataDebugMacView` | most functions of `InstrumentDataDebugMacView` are here |  | `26InstrumentDataDebugMacView` |
| `0x10286e6cf` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstrumentDataDebugView` | most functions of `InstrumentDataDebugView` are here |  | `23InstrumentDataDebugView` |
| `0x10286e6e9` | 72 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MVCViewBase<InstrumentDataDebugView, InstrumentDataDebugController>` | lies between data placed in this file |  | `11MVCViewBaseI23InstrumentDataDebugView29InstrumentDataDebug` |
| `0x10286e753` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EDIT_TEXT_BLOCK` | most functions of `EDIT_TEXT_BLOCK` are here |  | `15EDIT_TEXT_BLOCK` |
| `0x10286e765` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CaretPoser` | lies between data placed in this file |  | `10CaretPoser` |
| `0x10286e774` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TrackResizeEditTextBlock` | most functions of `TrackResizeEditTextBlock` are here |  | `24TrackResizeEditTextBlock` |
| `0x1028fb1f8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstrumentDataDebugMacView` | used by code in this file only | 2 functions (`InstrumentDataDebugMacView::InstrumentDataDebugMacView`, `InstrumentDataDebugMacView::~InstrumentDataDebugMacView`) | 1 group, 5 slots; see Classes |
| `0x1028fb230` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MVCViewBase<InstrumentDataDebugView, InstrumentDataDebugController>` | lies between data placed in this file |  | multiple or virtual bases (1): `boost::noncopyable_::noncopyable` (non-public, offset 0) |
| `0x1028fb258` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstrumentDataDebugView` | most functions of `InstrumentDataDebugView` are here |  | single base: `MVCViewBase<InstrumentDataDebugView, InstrumentDataDebugController>` (public) |
| `0x1028fb270` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstrumentDataDebugMacView` | most functions of `InstrumentDataDebugMacView` are here |  | single base: `InstrumentDataDebugView` (public) |
| `0x1028fb288` | 256 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EDIT_TEXT_BLOCK` | used by code in this file only | 3 functions (`EDIT_TEXT_BLOCK::EDIT_TEXT_BLOCK`, `EDIT_TEXT_BLOCK::EDIT_TEXT_BLOCK`, …) | 2 groups, 28 slots; see Classes |
| `0x1028fb388` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CaretPoser` | lies between data placed in this file |  | no base |
| `0x1028fb398` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EDIT_TEXT_BLOCK` | most functions of `EDIT_TEXT_BLOCK` are here | 11 functions (`FORMATTED_TEXT_BLOCK::DrawShape`, `FORMATTED_TEXT_BLOCK::Draw`, …) | multiple or virtual bases (2): `ALIGNED_TEXT_BLOCK` (public, offset 0), `CaretPoser` (public, offset 392) |
| `0x1028fb3d0` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_120_e8_32r40rc48r56r64rc72r80r_e15_v32?0816^B24l` | used by code in this file only | 1 function (`EDIT_TEXT_BLOCK::DoPaste`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32r40rc48r56r64rc72r80r`; +0x18 function `___destroy_helper_block_e8_32r40r48r56r64r72r80r`; +0x20 string `v32@?0@8@16^B24` |
| `0x1028fb400` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_141_e8_32o40r72c24_ZTS18TEXTSTYLE_LISTELEM_e41_v40?0"NSDictionary"8{_NSRange=QQ}16^B32l` | used by code in this file only | 1 function (`EDIT_TEXT_BLOCK::DoPaste`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o40r72c24_ZTS18TEXTSTYLE_LISTELEM`; +0x18 function `___destroy_helper_block_e8_32o40r72c24_ZTS18TEXTSTYLE_LISTELEM`; +0x20 string `v40@?0@"NSDictionary"8{_NSRange=QQ}16^B32` |
| `0x1028fb430` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TrackResizeEditTextBlock` | used by code in this file only | 1 function (`TrackResizeEditTextBlock::TrackResizeEditTextBlock`) | 1 group, 13 slots; see Classes |
| `0x1028fb4a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TrackResizeEditTextBlock` | most functions of `TrackResizeEditTextBlock` are here |  | single base: `FinObjectDragger` (public) |
| `0x102959262` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LastChanType` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959264` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LastDataType` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959266` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LastMidiKeyNum` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959268` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `edlg::LastMidiKeyVel` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295926a` | ≤ 6 | `__DATA,__data` | function-local static | hidden | `TrackResizeEditTextBlock::DrawInitialBackground(EDC)::doDraw` | static in `TrackResizeEditTextBlock::DrawInitialBackground(EDC)` | 1 function (`TrackResizeEditTextBlock::DrawInitialBackground`): read 1 at +0x0 |  |
| `0x102b8b44c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastVirtChannel` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b8b450` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastFinPatch_patchType` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b8b454` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastFinPatch_patch` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b455` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastFinPatch_msb00H` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b456` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastFinPatch_lsb00H` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b457` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastMidiControlNum` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b458` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastMidiControlVal` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b459` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastPwAtVal` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b45a` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastOtherVal1` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b45b` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastOtherVal2` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b45c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::LastOtherVal3` | used only by code in this file | 1 function (`edlg::MIDISendPacketBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8b460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 3 functions (`EDIT_TEXT_BLOCK::LoadEditRawTextBlock`, `EDIT_TEXT_BLOCK::LoadEditRawTextBlock`, …): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8b470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b4b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b4c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b4d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b4e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b4f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b5b0` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EDTEXT.CPP`) | zero-filled |
| `0x102b8b5ca` | ≤ 22 | `__DATA,__bss` | function-local static | file-local | `EDIT_TEXT_BLOCK::DoKey(int, bool, bool, bool, EDIT_TEXT_BLOCK_SESSION*)::ewcharBuf` | static in `EDIT_TEXT_BLOCK::DoKey(int, bool, bool, bool, EDIT_TEXT_BLOCK_SESSION*)` | 1 function (`EDIT_TEXT_BLOCK::DoKey`) | zero-filled |
| `0x102b8b5e0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `EDIT_TEXT_BLOCK::DoKey(int, bool, bool, bool, EDIT_TEXT_BLOCK_SESSION*)::pEWCharBuf` | static in `EDIT_TEXT_BLOCK::DoKey(int, bool, bool, bool, EDIT_TEXT_BLOCK_SESSION*)` | 1 function (`EDIT_TEXT_BLOCK::DoKey`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b8b5e8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `EDIT_TEXT_BLOCK::CoerceSelectionForDefaultEditableInsert(bool, bool, bool)::doingCoercion` | static in `EDIT_TEXT_BLOCK::CoerceSelectionForDefaultEditableInsert(bool, bool, bool)` | 1 function (`EDIT_TEXT_BLOCK::CoerceSelectionForDefaultEditableInsert`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `InstrumentDataDebugMacView`

Vtable `0x1028fb1f8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `InstrumentDataDebugView` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 1 | function `InstrumentDataDebugMacView::~InstrumentDataDebugMacView()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 2 | function `InstrumentDataDebugMacView::RunModal()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 3 | function `InstrumentDataDebugMacView::SetInstrument(FCInstrumentData const*)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 4 | function `InstrumentDataDebugMacView::AddInstrumentToMenu(FinString const&, int)` | [418](418-EDTEXT.CPP.md) |

</details>
### `EDIT_TEXT_BLOCK`

Vtable `0x1028fb288`, 256 bytes, 2 group(s), 28 slot(s). Typeinfo: multiple or virtual bases (2): `ALIGNED_TEXT_BLOCK` (public, offset 0), `CaretPoser` (public, offset 392).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 1 | function `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](057-MacFontMenu.cpp.md) |
| 0 (0) | 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 11 | function `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [554](554-saveasaudio.cpp.md) |
| 0 (0) | 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 15 | function `EDIT_TEXT_BLOCK::UseEditInsertCaret() const` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 16 | function `EDIT_TEXT_BLOCK::ForceStandardCursorMode()` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 17 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(short)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 18 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 19 | function `EDIT_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 20 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [615](615-TBROTS.CPP.md) |
| 0 (0) | 21 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 22 | function `EDIT_TEXT_BLOCK::PoseCaretOn()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 23 | function `EDIT_TEXT_BLOCK::PoseCaretOff()` | [418](418-EDTEXT.CPP.md) |
| 1 (392) | 0 | function `non-virtual thunk to EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | [418](418-EDTEXT.CPP.md) |
| 1 (392) | 1 | function `non-virtual thunk to EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | [418](418-EDTEXT.CPP.md) |
| 1 (392) | 2 | function `non-virtual thunk to EDIT_TEXT_BLOCK::PoseCaretOn()` | [418](418-EDTEXT.CPP.md) |
| 1 (392) | 3 | function `non-virtual thunk to EDIT_TEXT_BLOCK::PoseCaretOff()` | [418](418-EDTEXT.CPP.md) |

</details>
### `TrackResizeEditTextBlock`

Vtable `0x1028fb430`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `TrackResizeEditTextBlock::DrawInitialBackground(EDC)` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `TrackResizeEditTextBlock::UpdateEndDrag()` | [418](418-EDTEXT.CPP.md) |
| 0 (0) | 12 | function `TrackResizeEditTextBlock::UpdateTrackMouseCallback()` | [418](418-EDTEXT.CPP.md) |

</details>
