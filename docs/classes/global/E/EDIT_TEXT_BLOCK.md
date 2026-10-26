# `EDIT_TEXT_BLOCK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 82, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 608 bytes (allocation) | `operator new(608)` before its constructor |
| Polymorphic | yes: vtable `0x1028fb288`, 24 slots in its first group | decoded vtable |
| Base classes | `ALIGNED_TEXT_BLOCK` (public, offset 0); `CaretPoser` (public, offset 392) | typeinfo |
| Functions | 85 in 2 file ranges | [418](../../../source-files/418-EDTEXT.CPP.md) (82), [615](../../../source-files/615-TBROTS.CPP.md) (3) |
| Declared in the header | 85 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 1 | function `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](../../../source-files/057-MacFontMenu.cpp.md) |
| 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 11 | function `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [554](../../../source-files/554-saveasaudio.cpp.md) |
| 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 15 | function `EDIT_TEXT_BLOCK::UseEditInsertCaret() const` | [615](../../../source-files/615-TBROTS.CPP.md) |
| 16 | function `EDIT_TEXT_BLOCK::ForceStandardCursorMode()` | [615](../../../source-files/615-TBROTS.CPP.md) |
| 17 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(short)` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 18 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 19 | function `EDIT_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 20 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [615](../../../source-files/615-TBROTS.CPP.md) |
| 21 | function `EDIT_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 22 | function `EDIT_TEXT_BLOCK::PoseCaretOn()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 23 | function `EDIT_TEXT_BLOCK::PoseCaretOff()` | [418](../../../source-files/418-EDTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006fbf10` | `EDIT_TEXT_BLOCK::EDIT_TEXT_BLOCK()` | constructor | none | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fbfc0` | `EDIT_TEXT_BLOCK::EDIT_TEXT_BLOCK(EDIT_TEXT_BLOCK const&)` | constructor | none | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc154` | `EDIT_TEXT_BLOCK::~EDIT_TEXT_BLOCK()` | destructor | none | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc1ac` | `EDIT_TEXT_BLOCK::DeactivateEditTextBlock(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc1fc` | `EDIT_TEXT_BLOCK::deleteOffscreens()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc28c` | `EDIT_TEXT_BLOCK::Reset()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc34c` | `EDIT_TEXT_BLOCK::LoadEditTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc3a0` | `EDIT_TEXT_BLOCK::UpdateCaretStyle()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc444` | `EDIT_TEXT_BLOCK::LoadEditTextBlock(unsigned short const*, int, int, HRZALIGN, VRTALIGN, ENIGMAFONT const&, JUSTIFY, bool, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc4dc` | `EDIT_TEXT_BLOCK::LoadEditTextBlock(unsigned short const*, int, int, HRZALIGN, VRTALIGN, EFONTIDX, JUSTIFY, bool, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc578` | `EDIT_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc5dc` | `EDIT_TEXT_BLOCK::SetSelectionRange(int, int, bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc8c0` | `EDIT_TEXT_BLOCK::ReloadTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc8d4` | `EDIT_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fc908` | `EDIT_TEXT_BLOCK::SetActiveStatus(ETB_ACTIVE_STATUS)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fca54` | `EDIT_TEXT_BLOCK::doUnhiliteSelection()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fca90` | `EDIT_TEXT_BLOCK::doHiliteSelection()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fcacc` | `EDIT_TEXT_BLOCK::ActivateEditTextBlock()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fcb00` | `EDIT_TEXT_BLOCK::SetNeedsDisplay() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fcb8c` | `EDIT_TEXT_BLOCK::prepareOffscreens(ERECT const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fcd3c` | `EDIT_TEXT_BLOCK::resizeOffscreens(EHRECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fce7c` | `EDIT_TEXT_BLOCK::eraseRawTextOffscreen()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fcf40` | `EDIT_TEXT_BLOCK::drawHiliteOffscreen()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fcfb4` | `EDIT_TEXT_BLOCK::DrawSelection(int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd08c` | `EDIT_TEXT_BLOCK::drawCaretOffscreen()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd0f0` | `EDIT_TEXT_BLOCK::PoseCaretOn()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd228` | `EDIT_TEXT_BLOCK::PoseCaretOff()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd35c` | `EDIT_TEXT_BLOCK::Display() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd3e4` | `EDIT_TEXT_BLOCK::Draw(bool, ERECT const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd558` | `EDIT_TEXT_BLOCK::UnhiliteSelection()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd56c` | `EDIT_TEXT_BLOCK::HiliteSelection()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fd580` | `EDIT_TEXT_BLOCK::DoKey(int, bool, bool, bool, EDIT_TEXT_BLOCK_SESSION*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe0d8` | `EDIT_TEXT_BLOCK::GetDoubleClickSelectionRange(int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe174` | `EDIT_TEXT_BLOCK::CursorModeKeyLeft()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe1f8` | `EDIT_TEXT_BLOCK::CursorModeKeyRight()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe27c` | `EDIT_TEXT_BLOCK::ScrollCursor(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe34c` | `EDIT_TEXT_BLOCK::DoKey(unsigned short const*, EGC_TEXT_ENCODING, EDIT_TEXT_BLOCK_SESSION*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe5cc` | `EDIT_TEXT_BLOCK::DoClick(TM_MOUSECLICK_DATA const&, short, void (*)(EHPOINT*, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe5fc` | `EDIT_TEXT_BLOCK::DoClick(EHPOINT const&, bool, bool, bool, short, void (*)(EHPOINT*, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe928` | `EDIT_TEXT_BLOCK::CharacterIndexForPoint(EHPOINT)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe9ac` | `EDIT_TEXT_BLOCK::FirstRectForCharacterRange(CFRange&, CFRange*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006feaa8` | `EDIT_TEXT_BLOCK::CalcSelectionRegion(int, int, bool, bool, RECTLIST&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006feb8c` | `EDIT_TEXT_BLOCK::GetCursorRegion(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fecd4` | `EDIT_TEXT_BLOCK::TrackSelection(EHPOINT, SEL_TRACK_DATA const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fee40` | `EDIT_TEXT_BLOCK::DoResize(EHPOINT const&, TB_CURS_RGN, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fef3c` | `EDIT_TEXT_BLOCK::DoSelectAll()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fef78` | `EDIT_TEXT_BLOCK::DoCut()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ff038` | `EDIT_TEXT_BLOCK::DoCopy(NSPasteboard*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ff67c` | `EDIT_TEXT_BLOCK::GetCaretText(FinUString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ff750` | `EDIT_TEXT_BLOCK::GetCaretText(FinString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ff824` | `EDIT_TEXT_BLOCK::CreateNSMutableAttributedString(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ff860` | `EDIT_TEXT_BLOCK::GetStrippedEditText(FinUString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ff950` | `EDIT_TEXT_BLOCK::GetStrippedEditText(FinString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006ffa68` | `EDIT_TEXT_BLOCK::DoPaste(NSPasteboard*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700b8c` | `EDIT_TEXT_BLOCK::DoPasteSpecial(unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700ca8` | `EDIT_TEXT_BLOCK::CouldPaste() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700d48` | `EDIT_TEXT_BLOCK::SetAnchorPos(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700d68` | `EDIT_TEXT_BLOCK::SetCursorPos(int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700e0c` | `EDIT_TEXT_BLOCK::CoerceSelectionForDefaultEditableInsert(bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700ec4` | `EDIT_TEXT_BLOCK::QuantizeSelectionPointsForEditableInserts(int&, int&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100700fcc` | `EDIT_TEXT_BLOCK::EraseSelection(int, int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701058` | `EDIT_TEXT_BLOCK::CreateCaret(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701144` | `EDIT_TEXT_BLOCK::CreateCaret() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x10070115c` | `EDIT_TEXT_BLOCK::GetCaretText(CHAR_LIST&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007011a8` | `EDIT_TEXT_BLOCK::GetInsertPageOffsets() const` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007011c0` | `EDIT_TEXT_BLOCK::SetInsertPageOffsets(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007012cc` | `EDIT_TEXT_BLOCK::SetJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701340` | `EDIT_TEXT_BLOCK::SetExpandSingleWord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701388` | `EDIT_TEXT_BLOCK::ToggleExpandSingleWord()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007013b0` | `EDIT_TEXT_BLOCK::SetLineSpacing(bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701444` | `EDIT_TEXT_BLOCK::SetWordWrap(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007014bc` | `EDIT_TEXT_BLOCK::InsertObject(INSERTINFO&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701560` | `EDIT_TEXT_BLOCK::GetTextStyle(TEXTSTYLE&, TEXT_STYLE_MASK&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007015f4` | `EDIT_TEXT_BLOCK::SetTextStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007016ec` | `EDIT_TEXT_BLOCK::AdjustCursor(EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701728` | `EDIT_TEXT_BLOCK::SetCursor(TB_CURS_RGN) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701770` | `EDIT_TEXT_BLOCK::TrackResize(RSZ_TRACK_DATA&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701ab0` | `EDIT_TEXT_BLOCK::Resize(EHRECT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701d0c` | `EDIT_TEXT_BLOCK::GetSelCoords(TEXT_SEL_COORDS&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701d84` | `EDIT_TEXT_BLOCK::LoadEditRawTextBlock(short, int, int, short, EFONTIDX, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701e98` | `EDIT_TEXT_BLOCK::LoadEditRawTextBlock(unsigned short const*, int, int, EFONTIDX, short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100701f7c` | `EDIT_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100a85b44` | `EDIT_TEXT_BLOCK::UseEditInsertCaret() const` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b4c` | `EDIT_TEXT_BLOCK::ForceStandardCursorMode()` | method | `unknown_return_t` **slot** | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85b54` | `EDIT_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDIT_TEXT_BLOCK.h`.

<!-- header: global/E/EDIT_TEXT_BLOCK.h -->
```cpp
// Draft header for `EDIT_TEXT_BLOCK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDIT_TEXT_BLOCK {
public:
    // Bases from typeinfo, not written here: ALIGNED_TEXT_BLOCK (public, offset 0); CaretPoser (public, offset 392).
    // Nested types named in signatures.
    class TB_SELECTION;
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~EDIT_TEXT_BLOCK();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<unsigned short>::SetSize(int)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `STYLED_TEXT_STREAM::GetText(char*, int) const`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `STYLED_TEXT_STREAM::GetText(FinString&) const`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `STYLED_TEXT_STREAM::LoadText(char const*)`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `STYLED_TEXT_STREAM::LoadText(unsigned short const*)`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const`
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const`
    virtual unknown_return_t vslot_14();  // slot 14: code shared with `STYLED_TEXT_STREAM::GetText(FinUString&) const`
    virtual unknown_return_t UseEditInsertCaret() const;  // slot 15
    virtual unknown_return_t ForceStandardCursorMode();  // slot 16
    virtual unknown_return_t ReloadTextBlock(short a1);  // slot 17
    virtual unknown_return_t ReloadTextBlock(short a1, FinVersion const& a2);  // slot 18
    virtual unknown_return_t GetSelRectXRange(int& a1, int& a2) const;  // slot 19
    virtual unknown_return_t ReloadTextBlock(unsigned short const* a1);  // slot 20
    virtual unknown_return_t ReloadTextBlock(int a1, int a2, HRZALIGN a3, VRTALIGN a4);  // slot 21
    virtual unknown_return_t PoseCaretOn();  // slot 22
    virtual unknown_return_t PoseCaretOff();  // slot 23
    // Constructors and destructor.
    EDIT_TEXT_BLOCK();
    EDIT_TEXT_BLOCK(EDIT_TEXT_BLOCK const& a1);
    // Methods.
    unknown_return_t ActivateEditTextBlock();
    unknown_return_t AdjustCursor(EHPOINT const& a1) const;
    unknown_return_t CalcSelectionRegion(int a1, int a2, bool a3, bool a4, RECTLIST& a5) const;
    unknown_return_t CharacterIndexForPoint(EHPOINT a1);
    unknown_return_t CoerceSelectionForDefaultEditableInsert(bool a1, bool a2, bool a3);
    unknown_return_t CouldPaste() const;
    unknown_return_t CreateCaret() const;
    unknown_return_t CreateCaret(int a1, bool a2) const;
    unknown_return_t CreateNSMutableAttributedString(bool a1) const;
    unknown_return_t CursorModeKeyLeft();
    unknown_return_t CursorModeKeyRight();
    unknown_return_t DeactivateEditTextBlock(bool a1);
    unknown_return_t Display() const;
    unknown_return_t DoClick(EHPOINT const& a1, bool a2, bool a3, bool a4, short a5, void (*a6)(EHPOINT*, void*), void* a7);
    unknown_return_t DoClick(TM_MOUSECLICK_DATA const& a1, short a2, void (*a3)(EHPOINT*, void*), void* a4);
    unknown_return_t DoCopy(NSPasteboard* a1) const;
    unknown_return_t DoCut();
    unknown_return_t DoKey(int a1, bool a2, bool a3, bool a4, EDIT_TEXT_BLOCK_SESSION* a5);
    unknown_return_t DoKey(unsigned short const* a1, EGC_TEXT_ENCODING a2, EDIT_TEXT_BLOCK_SESSION* a3);
    unknown_return_t DoPaste(NSPasteboard* a1);
    unknown_return_t DoPasteSpecial(unsigned short const* a1, EGC_TEXT_ENCODING a2, bool a3, bool a4);
    unknown_return_t DoResize(EHPOINT const& a1, TB_CURS_RGN a2, bool a3);
    unknown_return_t DoSelectAll();
    unknown_return_t Draw(bool a1, ERECT const* a2);
    unknown_return_t DrawSelection(int a1, int a2, bool a3, bool a4);
    unknown_return_t EraseSelection(int a1, int a2, bool a3, bool a4);
    unknown_return_t FirstRectForCharacterRange(CFRange& a1, CFRange* a2);
    unknown_return_t GetCaretText(CHAR_LIST& a1, bool a2) const;
    unknown_return_t GetCaretText(FinString& a1, bool a2) const;
    unknown_return_t GetCaretText(FinUString& a1, bool a2) const;
    unknown_return_t GetCursorRegion(EHPOINT const& a1) const;
    unknown_return_t GetDoubleClickSelectionRange(int a1, int& a2, int& a3) const;
    unknown_return_t GetInsertPageOffsets() const;
    unknown_return_t GetSelCoords(TEXT_SEL_COORDS& a1) const;
    unknown_return_t GetStrippedEditText(FinString& a1, bool a2) const;
    unknown_return_t GetStrippedEditText(FinUString& a1, bool a2) const;
    unknown_return_t GetTextStyle(TEXTSTYLE& a1, TEXT_STYLE_MASK& a2) const;
    unknown_return_t HiliteSelection();
    unknown_return_t InsertObject(INSERTINFO& a1);
    unknown_return_t LoadEditRawTextBlock(short a1, int a2, int a3, short a4, EFONTIDX a5, short a6, bool a7, bool a8);
    unknown_return_t LoadEditRawTextBlock(unsigned short const* a1, int a2, int a3, EFONTIDX a4, short a5, bool a6, bool a7);
    unknown_return_t LoadEditTextBlock(short a1, int a2, int a3, HRZALIGN a4, VRTALIGN a5, EFONTIDX a6, TextColorAttributes const& a7);
    unknown_return_t LoadEditTextBlock(unsigned short const* a1, int a2, int a3, HRZALIGN a4, VRTALIGN a5, EFONTIDX a6, JUSTIFY a7, bool a8, TextColorAttributes const& a9);
    unknown_return_t LoadEditTextBlock(unsigned short const* a1, int a2, int a3, HRZALIGN a4, VRTALIGN a5, ENIGMAFONT const& a6, JUSTIFY a7, bool a8, TextColorAttributes const& a9);
    unknown_return_t QuantizeSelectionPointsForEditableInserts(int& a1, int& a2, bool a3) const;
    unknown_return_t Reset();
    unknown_return_t Resize(EHRECT const& a1, bool a2);
    unknown_return_t ScrollCursor(bool a1, bool a2, bool a3);
    unknown_return_t SetActiveStatus(ETB_ACTIVE_STATUS a1);
    unknown_return_t SetAnchorPos(int a1);
    unknown_return_t SetCursor(TB_CURS_RGN a1) const;
    unknown_return_t SetCursorPos(int a1, bool a2, bool a3);
    unknown_return_t SetExpandSingleWord(bool a1);
    unknown_return_t SetInsertPageOffsets(short a1);
    unknown_return_t SetJustify(JUSTIFY a1);
    unknown_return_t SetLineSpacing(bool a1, short a2, bool a3);
    unknown_return_t SetNeedsDisplay() const;
    unknown_return_t SetSelectionRange(int a1, int a2, bool a3, bool a4, bool a5, bool a6);
    unknown_return_t SetTextStyle(TEXTSTYLE const& a1, TEXT_STYLE_MASK const& a2, APPLY_STYLE_MODE a3);
    unknown_return_t SetWordWrap(bool a1, bool a2);
    unknown_return_t ToggleExpandSingleWord();
    unknown_return_t TrackResize(RSZ_TRACK_DATA& a1, bool a2, bool a3) const;
    unknown_return_t TrackSelection(EHPOINT a1, SEL_TRACK_DATA const& a2);
    unknown_return_t UnhiliteSelection();
    unknown_return_t UpdateCaretStyle();
    unknown_return_t deleteOffscreens();
    unknown_return_t doHiliteSelection();
    unknown_return_t doUnhiliteSelection();
    unknown_return_t drawCaretOffscreen();
    unknown_return_t drawHiliteOffscreen();
    unknown_return_t eraseRawTextOffscreen();
    unknown_return_t prepareOffscreens(ERECT const* a1);
    unknown_return_t resizeOffscreens(EHRECT& a1);
};
#pragma pack(pop)
```
