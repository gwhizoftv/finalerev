# `FORMATTED_TEXT_BLOCK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 73, constructor 3, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 392 bytes (allocation) | `operator new(392)` before its constructor |
| Polymorphic | yes: vtable `0x1028d76d8`, 21 slots in its first group | decoded vtable |
| Base classes | `STYLED_TEXT_STREAM` (public) | typeinfo |
| Functions | 77 in 1 file range | [90](../../../source-files/090-STYTEXT.CPP.md) (77) |
| Declared in the header | 76 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 1 | function `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](../../../source-files/057-MacFontMenu.cpp.md) |
| 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 11 | function `FORMATTED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 15 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 18 | function `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 19 | function `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 20 | function `FORMATTED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10018b930` | `FORMATTED_TEXT_BLOCK::HiliteInsert(int, int, ERECT const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199ac0` | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK()` | constructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199be0` | `FORMATTED_TEXT_BLOCK::FORMATTED_TEXT_BLOCK(FORMATTED_TEXT_BLOCK const&)` | constructor | none | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199d84` | `FORMATTED_TEXT_BLOCK::~FORMATTED_TEXT_BLOCK()` | destructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199e3c` | `FORMATTED_TEXT_BLOCK::Reset()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199ee8` | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(short, EFONTIDX, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100199f78` | `FORMATTED_TEXT_BLOCK::SetupStylesAndFormat(short, EFONTIDX, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a230` | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a244` | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a400` | `FORMATTED_TEXT_BLOCK::SetupLayout()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a618` | `FORMATTED_TEXT_BLOCK::Format()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a6ac` | `FORMATTED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a7a8` | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(short, EFONTIDX, TextColorAttributes const&, JUSTIFY, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a864` | `FORMATTED_TEXT_BLOCK::LoadFormattedTextBlock(char const*, EGC_TEXT_ENCODING, unsigned short const*, ENIGMAFONT const&, TextColorAttributes const&, JUSTIFY, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019a988` | `FORMATTED_TEXT_BLOCK::FindDefaultColor(char const*, unsigned short const*, TextColorAttributes const&, TEXTSTYLE&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019aa68` | `FORMATTED_TEXT_BLOCK::SaveTextBlock()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019adf8` | `FORMATTED_TEXT_BLOCK::InitBounds()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019af70` | `FORMATTED_TEXT_BLOCK::SetNewTextBlock(ETextBlock const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019afd8` | `FORMATTED_TEXT_BLOCK::CalcStartingLineCoord(int*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b184` | `FORMATTED_TEXT_BLOCK::FormatLineList(int, int, int, TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, bool, REFORMAT_DATA*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b44c` | `FORMATTED_TEXT_BLOCK::GetTextRegionExtent(int, int, int, int, int*, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b4d4` | `FORMATTED_TEXT_BLOCK::AddDummyLine(TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b594` | `FORMATTED_TEXT_BLOCK::FormatLine(int, int, int, TEXT_SEGMENT_LIST&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b808` | `FORMATTED_TEXT_BLOCK::AddLine(TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, TEXT_SEGMENT_LIST const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019b95c` | `FORMATTED_TEXT_BLOCK::CalcNextLineCoord(int, int, int, int, int*, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ba78` | `FORMATTED_TEXT_BLOCK::CheckReformatDone(TEXT_SEGMENT_LIST const&, int, REFORMAT_DATA*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019bbd0` | `FORMATTED_TEXT_BLOCK::CalcExtentRect(TEXT_SEGMENT_LIST const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019bc98` | `FORMATTED_TEXT_BLOCK::GetLayoutSections(int, FinVector<TEXTISECT>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019bd94` | `FORMATTED_TEXT_BLOCK::FormatSegment(int, TEXTISECT const&, int, int&, TEXTSEGMENT&, bool&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c540` | `FORMATTED_TEXT_BLOCK::MeasureStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019c878` | `FORMATTED_TEXT_BLOCK::PrintString(unsigned short const*, int, int, int, int, int, bool, bool, int, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019cc44` | `FORMATTED_TEXT_BLOCK::PrintSubString(unsigned short const*, int, int, int, EROTATION const&, Efix32POINT const&, bool, int, int, bool, int, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ced4` | `FORMATTED_TEXT_BLOCK::DrawStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int, int, bool, ERECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019d84c` | `FORMATTED_TEXT_BLOCK::DrawShape(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019db70` | `FORMATTED_TEXT_BLOCK::IsVisible(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dc00` | `FORMATTED_TEXT_BLOCK::GetBoundRect() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dc20` | `FORMATTED_TEXT_BLOCK::Draw(bool, ERECT const*, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dd08` | `FORMATTED_TEXT_BLOCK::DrawText(bool, ERECT const*, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019dd94` | `FORMATTED_TEXT_BLOCK::DrawLine(int, bool, ERECT const*, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019deac` | `FORMATTED_TEXT_BLOCK::DrawSegment(TEXT_SEGMENT_LIST const&, int, bool, int, ERECT const*, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e090` | `FORMATTED_TEXT_BLOCK::SegmentWithinBounds(TEXTSEGMENT const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e14c` | `FORMATTED_TEXT_BLOCK::EraseSegment(TEXTSEGMENT const&, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e344` | `FORMATTED_TEXT_BLOCK::GetSegmentJustInfo(TEXTSEGMENT const&, int, int&, int&, TEXT_SEGMENT_LIST const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e4c8` | `FORMATTED_TEXT_BLOCK::EraseRect(ERECT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e654` | `FORMATTED_TEXT_BLOCK::Erase() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6d8` | `FORMATTED_TEXT_BLOCK::GetJustify() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6e0` | `FORMATTED_TEXT_BLOCK::SetJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6e8` | `FORMATTED_TEXT_BLOCK::GetExpandSingleWord() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6f0` | `FORMATTED_TEXT_BLOCK::SetExpandSingleWord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e6f8` | `FORMATTED_TEXT_BLOCK::GetLineSpacing() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e700` | `FORMATTED_TEXT_BLOCK::GetLineSpacingIsPercent() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e708` | `FORMATTED_TEXT_BLOCK::GetWordWrap() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e710` | `FORMATTED_TEXT_BLOCK::FindWordContainingIndex(int, int&, int&, int&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e864` | `FORMATTED_TEXT_BLOCK::GetSegmentStartIndex(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019e940` | `FORMATTED_TEXT_BLOCK::GetSegmentEndIndex(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ea3c` | `FORMATTED_TEXT_BLOCK::IsAlignable() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ea64` | `FORMATTED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019edf0` | `FORMATTED_TEXT_BLOCK::MergeLines(int, TEXT_LINE_LIST&, TEXT_SEGMENT_LIST&, int, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f4c8` | `FORMATTED_TEXT_BLOCK::GetHaloRect(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f690` | `FORMATTED_TEXT_BLOCK::XORHalo(EHRECT const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f8e4` | `FORMATTED_TEXT_BLOCK::AdjustOffset(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f9cc` | `FORMATTED_TEXT_BLOCK::SetInsertPageOffsets(int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019fa40` | `FORMATTED_TEXT_BLOCK::BuildSegmentRegion(int, int, RECTLIST&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019fa98` | `FORMATTED_TEXT_BLOCK::TextToPt(int, bool, EPOINT*, int*, int*, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019fd98` | `FORMATTED_TEXT_BLOCK::PtToText(EPOINT const&, bool&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a011c` | `FORMATTED_TEXT_BLOCK::HitTestStyledText(int, int, TEXTSTYLE_LISTELEM const&, int, int, int&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a02b4` | `FORMATTED_TEXT_BLOCK::SetLineSpacing(bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a02e4` | `FORMATTED_TEXT_BLOCK::SetWordWrap(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a030c` | `FORMATTED_TEXT_BLOCK::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0510` | `FORMATTED_TEXT_BLOCK::GetLineCoords(int, bool, TEXT_LINE_COORDS&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0708` | `FORMATTED_TEXT_BLOCK::GetFirstBaseline() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0730` | `FORMATTED_TEXT_BLOCK::GetLineCoords(int, TEXT_LINE_COORDS&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0900` | `FORMATTED_TEXT_BLOCK::PtToLine(EPOINT) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0920` | `FORMATTED_TEXT_BLOCK::operator=(FORMATTED_TEXT_BLOCK const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0a2c` | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTRACK const*, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0b98` | `FORMATTED_TEXT_BLOCK::SetupDefaultStyle(TEXTSTYLE const&, EFONTIDX, TextColorAttributes const&, char const*, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001a0c74` | `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FORMATTED_TEXT_BLOCK.h`.

<!-- header: global/F/FORMATTED_TEXT_BLOCK.h -->
```cpp
// Draft header for `FORMATTED_TEXT_BLOCK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/STYLED_TEXT_STREAM.h"

#pragma pack(push, 1)
class FORMATTED_TEXT_BLOCK : public STYLED_TEXT_STREAM {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FORMATTED_TEXT_BLOCK();  // slot 0
    virtual unknown_return_t ReplaceTextSection(int a1, int a2, TEXTSTYLE_LISTELEM const* a3, char const* a4, unsigned short const* a5, EGC_TEXT_ENCODING a6, bool a7, bool a8);  // slot 11
    virtual unknown_return_t ReloadTextBlock(short a1);  // slot 17
    virtual unknown_return_t ReloadTextBlock(short a1, FinVersion const& a2);  // slot 18
    virtual unknown_return_t GetSelRectXRange(int& a1, int& a2) const;  // slot 19
    virtual unknown_return_t ReloadTextBlock(unsigned short const* a1);  // slot 20
    // Constructors and destructor.
    FORMATTED_TEXT_BLOCK();
    FORMATTED_TEXT_BLOCK(FORMATTED_TEXT_BLOCK const& a1);
    // Methods.
    unknown_return_t AddDummyLine(TEXT_LINE_LIST& a1, TEXT_SEGMENT_LIST& a2, int a3, int a4, int a5);
    unknown_return_t AddLine(TEXT_LINE_LIST& a1, TEXT_SEGMENT_LIST& a2, TEXT_SEGMENT_LIST const& a3) const;
    unknown_return_t AdjustOffset(int a1, int a2);
    unknown_return_t ApplyStyleToRange(int a1, int a2, TEXTSTYLE const& a3, TEXT_STYLE_MASK const& a4, APPLY_STYLE_MODE a5);
    unknown_return_t BuildSegmentRegion(int a1, int a2, RECTLIST& a3) const;
    unknown_return_t CalcExtentRect(TEXT_SEGMENT_LIST const& a1) const;
    unknown_return_t CalcNextLineCoord(int a1, int a2, int a3, int a4, int* a5, int* a6) const;
    unknown_return_t CalcStartingLineCoord(int* a1) const;
    unknown_return_t CheckReformatDone(TEXT_SEGMENT_LIST const& a1, int a2, REFORMAT_DATA* a3) const;
    unknown_return_t Draw(bool a1, ERECT const* a2, int a3, int a4) const;
    unknown_return_t DrawLine(int a1, bool a2, ERECT const* a3, int a4, int a5) const;
    unknown_return_t DrawSegment(TEXT_SEGMENT_LIST const& a1, int a2, bool a3, int a4, ERECT const* a5, int a6, int a7) const;
    unknown_return_t DrawShape(int a1, int a2) const;
    unknown_return_t DrawStyledText(int a1, int a2, TEXTSTYLE_LISTELEM const& a3, int a4, int a5, int a6, int a7, bool a8, ERECT& a9) const;
    unknown_return_t DrawText(bool a1, ERECT const* a2, int a3, int a4) const;
    unknown_return_t Erase() const;
    unknown_return_t EraseRect(ERECT const& a1) const;
    unknown_return_t EraseSegment(TEXTSEGMENT const& a1, int a2, int a3) const;
    unknown_return_t FindDefaultColor(char const* a1, unsigned short const* a2, TextColorAttributes const& a3, TEXTSTYLE& a4);
    unknown_return_t FindWordContainingIndex(int a1, int& a2, int& a3, int& a4, bool& a5) const;
    unknown_return_t Format();
    unknown_return_t FormatLine(int a1, int a2, int a3, TEXT_SEGMENT_LIST& a4);
    unknown_return_t FormatLineList(int a1, int a2, int a3, TEXT_LINE_LIST& a4, TEXT_SEGMENT_LIST& a5, bool a6, REFORMAT_DATA* a7);
    unknown_return_t FormatSegment(int a1, TEXTISECT const& a2, int a3, int& a4, TEXTSEGMENT& a5, bool& a6, bool& a7) const;
    unknown_return_t GetBoundRect() const;
    unknown_return_t GetExpandSingleWord() const;
    unknown_return_t GetFirstBaseline() const;
    unknown_return_t GetHaloRect(bool a1) const;
    unknown_return_t GetJustify() const;
    // FORMATTED_TEXT_BLOCK::GetLayoutSections(int, FinVector<TEXTISECT>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetLineCoords(int a1, TEXT_LINE_COORDS& a2) const;
    unknown_return_t GetLineCoords(int a1, bool a2, TEXT_LINE_COORDS& a3) const;
    unknown_return_t GetLineSpacing() const;
    unknown_return_t GetLineSpacingIsPercent() const;
    unknown_return_t GetSegmentEndIndex(int a1, bool a2) const;
    unknown_return_t GetSegmentJustInfo(TEXTSEGMENT const& a1, int a2, int& a3, int& a4, TEXT_SEGMENT_LIST const& a5) const;
    unknown_return_t GetSegmentStartIndex(int a1, bool a2) const;
    unknown_return_t GetTextRegionExtent(int a1, int a2, int a3, int a4, int* a5, int* a6) const;
    unknown_return_t GetWordWrap() const;
    unknown_return_t HiliteInsert(int a1, int a2, ERECT const& a3, bool a4) const;
    unknown_return_t HitTestStyledText(int a1, int a2, TEXTSTYLE_LISTELEM const& a3, int a4, int a5, int& a6, int a7) const;
    unknown_return_t InitBounds();
    unknown_return_t IsAlignable() const;
    unknown_return_t IsVisible(int a1, int a2) const;
    unknown_return_t LoadFormattedTextBlock(char const* a1, EGC_TEXT_ENCODING a2, unsigned short const* a3, ENIGMAFONT const& a4, TextColorAttributes const& a5, JUSTIFY a6, bool a7);
    unknown_return_t LoadFormattedTextBlock(short a1, EFONTIDX a2, TextColorAttributes const& a3);
    unknown_return_t LoadFormattedTextBlock(short a1, EFONTIDX a2, TextColorAttributes const& a3, JUSTIFY a4, bool a5);
    unknown_return_t MeasureStyledText(int a1, int a2, TEXTSTYLE_LISTELEM const& a3, int a4, int a5, int& a6, int& a7) const;
    unknown_return_t MergeLines(int a1, TEXT_LINE_LIST& a2, TEXT_SEGMENT_LIST& a3, int a4, int a5, int a6, bool a7);
    unknown_return_t PrintString(unsigned short const* a1, int a2, int a3, int a4, int a5, int a6, bool a7, bool a8, int a9, int* a10) const;
    unknown_return_t PrintSubString(unsigned short const* a1, int a2, int a3, int a4, EROTATION const& a5, Efix32POINT const& a6, bool a7, int a8, int a9, bool a10, int a11, int* a12) const;
    unknown_return_t PtToLine(EPOINT a1) const;
    unknown_return_t PtToText(EPOINT const& a1, bool& a2, bool a3, bool a4) const;
    unknown_return_t Reset();
    unknown_return_t SaveTextBlock();
    unknown_return_t SegmentWithinBounds(TEXTSEGMENT const& a1, int a2) const;
    unknown_return_t SetExpandSingleWord(bool a1);
    unknown_return_t SetInsertPageOffsets(int a1, int a2, short a3);
    unknown_return_t SetJustify(JUSTIFY a1);
    unknown_return_t SetLineSpacing(bool a1, short a2);
    unknown_return_t SetNewTextBlock(ETextBlock const& a1);
    unknown_return_t SetWordWrap(bool a1);
    unknown_return_t SetupDefaultStyle(TEXTRACK const* a1, EFONTIDX a2, TextColorAttributes const& a3, char const* a4, unsigned short const* a5);
    unknown_return_t SetupDefaultStyle(TEXTSTYLE const& a1, EFONTIDX a2, TextColorAttributes const& a3, char const* a4, unsigned short const* a5);
    unknown_return_t SetupLayout();
    unknown_return_t SetupStylesAndFormat(short a1, EFONTIDX a2, TextColorAttributes const& a3);
    unknown_return_t TextToPt(int a1, bool a2, EPOINT* a3, int* a4, int* a5, int* a6) const;
    unknown_return_t XORHalo(EHRECT const* a1) const;
    unknown_return_t operator=(FORMATTED_TEXT_BLOCK const& a1);
};
#pragma pack(pop)
```
