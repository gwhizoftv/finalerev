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

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17908` | 64 | cold clone | file-local | `TrackResizeEditTextBlock::TrackResizeEditTextBlock(ECNTL) (.cold.1)`<br>part of `0x1007027f4` |
