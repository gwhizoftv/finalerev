# `EDIT_TEXT_BLOCK_SESSION`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102910b70`, 24 slots in its first group | decoded vtable |
| Base classes | `EDIT_TEXT_BLOCK` (public) | typeinfo |
| Functions | 20 in 2 file ranges | [418](../../../source-files/418-EDTEXT.CPP.md) (11), [615](../../../source-files/615-TBROTS.CPP.md) (9) |
| Declared in the header | 20 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | [615](../../../source-files/615-TBROTS.CPP.md) |
| 1 | function `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | [615](../../../source-files/615-TBROTS.CPP.md) |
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
| `0x1006fdfd8` | `EDIT_TEXT_BLOCK_SESSION::StartEdit(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fe044` | `EDIT_TEXT_BLOCK_SESSION::EndEdit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007024b0` | `EDIT_TEXT_BLOCK_SESSION::Reset()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007024f4` | `EDIT_TEXT_BLOCK_SESSION::UndoEdit(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007025a0` | `EDIT_TEXT_BLOCK_SESSION::RedoEdit(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x10070264c` | `EDIT_TEXT_BLOCK_SESSION::DoKey(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702668` | `EDIT_TEXT_BLOCK_SESSION::DoKey(int, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702670` | `EDIT_TEXT_BLOCK_SESSION::DoKey(unsigned short const*, EGC_TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702678` | `EDIT_TEXT_BLOCK_SESSION::DoCut()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007026e8` | `EDIT_TEXT_BLOCK_SESSION::DoPaste(NSPasteboard*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702760` | `EDIT_TEXT_BLOCK_SESSION::DoPasteSpecial(unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100a81364` | `EDIT_TEXT_BLOCK_SESSION::InsertText(__CFAttributedString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81694` | `EDIT_TEXT_BLOCK_SESSION::InsertText(__CFString const*, CFRange&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81900` | `EDIT_TEXT_BLOCK_SESSION::DoKeyForCommand(int, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81960` | `EDIT_TEXT_BLOCK_SESSION::UnmarkText(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a1c` | `EDIT_TEXT_BLOCK_SESSION::SelectedRange(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a44` | `EDIT_TEXT_BLOCK_SESSION::SetSelectedRange(CFRange&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a68` | `EDIT_TEXT_BLOCK_SESSION::CharacterIndexForPoint(EHPOINT)` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a81a90` | `EDIT_TEXT_BLOCK_SESSION::FirstRectForCharacterRange(CFRange&, CFRange*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a85ab4` | `EDIT_TEXT_BLOCK_SESSION::~EDIT_TEXT_BLOCK_SESSION()` | destructor | none | none | [615](../../../source-files/615-TBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDIT_TEXT_BLOCK_SESSION.h`.

<!-- header: global/E/EDIT_TEXT_BLOCK_SESSION.h -->
```cpp
// Draft header for `EDIT_TEXT_BLOCK_SESSION`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/EDIT_TEXT_BLOCK.h"

#pragma pack(push, 1)
class EDIT_TEXT_BLOCK_SESSION : public EDIT_TEXT_BLOCK {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~EDIT_TEXT_BLOCK_SESSION();  // slot 0
    // Methods.
    unknown_return_t CharacterIndexForPoint(EHPOINT a1);
    unknown_return_t DoCut();
    unknown_return_t DoKey(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoKey(int a1, bool a2, bool a3, bool a4);
    unknown_return_t DoKey(unsigned short const* a1, EGC_TEXT_ENCODING a2);
    unknown_return_t DoKeyForCommand(int a1, bool a2, bool a3, bool a4);
    unknown_return_t DoPaste(NSPasteboard* a1);
    unknown_return_t DoPasteSpecial(unsigned short const* a1, EGC_TEXT_ENCODING a2, bool a3, bool a4);
    unknown_return_t EndEdit(bool a1);
    unknown_return_t FirstRectForCharacterRange(CFRange& a1, CFRange* a2);
    unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3);
    unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3);
    unknown_return_t RedoEdit(unsigned int a1);
    unknown_return_t Reset();
    unknown_return_t SelectedRange(CFRange& a1);
    unknown_return_t SetSelectedRange(CFRange& a1);
    unknown_return_t StartEdit(int a1);
    unknown_return_t UndoEdit(unsigned int a1);
    unknown_return_t UnmarkText(CFRange& a1);
};
#pragma pack(pop)
```
