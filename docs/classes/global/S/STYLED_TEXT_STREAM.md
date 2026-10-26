# `STYLED_TEXT_STREAM`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 65, destructor 3, constructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 184 bytes (allocation) | `operator new(184)` before its constructor |
| Polymorphic | yes: vtable `0x1028d7640`, 17 slots in its first group | decoded vtable |
| Base classes | `RAW_TEXT_STREAM` (public) | typeinfo |
| Functions | 70 in 4 file ranges | [90](../../../source-files/090-STYTEXT.CPP.md) (67), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [82](../../../source-files/082-PartFormatting.cpp.md) (1), [309](../../../source-files/309-BeamAlt.cpp.md) (1) |
| Declared in the header | 70 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 1 | function `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](../../../source-files/057-MacFontMenu.cpp.md) |
| 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 11 | function `STYLED_TEXT_STREAM::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 15 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `STYLED_TEXT_STREAM::ForceStandardCursorMode()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `STYLED_TEXT_STREAM::UseEditInsertCaret() const` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001846e4` | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM()` | constructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001847d4` | `STYLED_TEXT_STREAM::STYLED_TEXT_STREAM(STYLED_TEXT_STREAM const&)` | constructor | none | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001848f4` | `STYLED_TEXT_STREAM::operator=(STYLED_TEXT_STREAM const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018498c` | `STYLED_TEXT_STREAM::Reset()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184a1c` | `STYLED_TEXT_STREAM::LoadText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184a30` | `STYLED_TEXT_STREAM::ReplaceTextInStream(char const*, unsigned short const*, EGC_TEXT_ENCODING, TEXTSTYLE_LISTELEM const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184c24` | `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184c3c` | `STYLED_TEXT_STREAM::CaretTextToStream(char const*, unsigned short const*, EGC_TEXT_ENCODING, TEXTSTYLE_LISTELEM&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100184f4c` | `STYLED_TEXT_STREAM::AddTextRun(TEXTSTYLE_LISTELEM const&, char const*, unsigned short const*, EGC_TEXT_ENCODING, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185024` | `STYLED_TEXT_STREAM::ApplySmartQuotes()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001853b8` | `STYLED_TEXT_STREAM::ProcessCaret(char const*, unsigned short const*, TEXTSTYLE_LISTELEM&, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018551c` | `STYLED_TEXT_STREAM::InsertMultiByteChars(int, short, int, char const*, unsigned short const*, EGC_TEXT_ENCODING, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185720` | `STYLED_TEXT_STREAM::AddInsertedObject(TEXTSTYLE_LISTELEM&, EGC_TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185b38` | `STYLED_TEXT_STREAM::GetInsertTextBlockID(TEXTSTYLE_LISTELEM const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185bb8` | `STYLED_TEXT_STREAM::ModifyTextStyleForInsert(TEXTSTYLE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185d84` | `STYLED_TEXT_STREAM::ReplaceTextStream(int, int, STYLED_TEXT_STREAM const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185f04` | `STYLED_TEXT_STREAM::~STYLED_TEXT_STREAM()` | destructor | none | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100185f5c` | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, unsigned short*, int, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100186788` | `STYLED_TEXT_STREAM::GetInsertChars(INSERTINFO&, char*, int, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001877e0` | `STYLED_TEXT_STREAM::SetupModifyTextStyleTest(TEXTSTYLE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a26c` | `STYLED_TEXT_STREAM::InsertObject(INSERTINFO&, int, int, TEXTSTYLE const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a618` | `STYLED_TEXT_STREAM::GetIndexEditableInsertPos(int, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a8ac` | `STYLED_TEXT_STREAM::GetNextStartTextIndex(int, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018a99c` | `STYLED_TEXT_STREAM::FindInsert(short, int, int, STYLERUN*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018ad24` | `STYLED_TEXT_STREAM::FindStyle(int, TEXTSTYLE*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018adb8` | `STYLED_TEXT_STREAM::GetStyle(int, int, TEXT_STYLE_MASK const&, TEXTSTYLE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018afcc` | `STYLED_TEXT_STREAM::MarkInsertModified(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b38c` | `STYLED_TEXT_STREAM::GetIndicesForEditableInsert(int, int&, int&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018b580` | `STYLED_TEXT_STREAM::ProcessTextRegion(int, int, int, int, bool, bool (*)(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*), void*, FORMATTED_TEXT_BLOCK const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bcb4` | `STYLED_TEXT_STREAM::QuantizeToInsert(int, short, bool, bool*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018beb8` | `STYLED_TEXT_STREAM::GetText(char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bee0` | `STYLED_TEXT_STREAM::GetText(FinString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bf04` | `STYLED_TEXT_STREAM::GetText(FinUString&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bf28` | `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018bff4` | `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c1a8` | `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c278` | `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c354` | `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c37c` | `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018c9bc` | `STYLED_TEXT_STREAM::GetStyleChangeCarets(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018cbf8` | `STYLED_TEXT_STREAM::GetStyleChangeCaretsFirst(TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018cdd4` | `STYLED_TEXT_STREAM::GetEmbedCarets(TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018cfb8` | `STYLED_TEXT_STREAM::CharEncode(ENCODETEXT_DATA_BASE&, TextType, int&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018d924` | `STYLED_TEXT_STREAM::GetStrippedText(CHAR_LIST&, int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10018da10` | `STYLED_TEXT_STREAM::GetCaret(short, TEXTSTYLE_LISTELEM const&, CHAR_LIST&, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001979a4` | `STYLED_TEXT_STREAM::GetStrippedText(FinUString&, int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197aa4` | `STYLED_TEXT_STREAM::GetStrippedTextLength() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197b54` | `STYLED_TEXT_STREAM::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197d7c` | `STYLED_TEXT_STREAM::AppendTextSection(unsigned short const*, EGC_TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100197f60` | `STYLED_TEXT_STREAM::PrepForInsertEdit(int, int, int&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198150` | `STYLED_TEXT_STREAM::TransferStyles(int, STYLED_TEXT_STREAM const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001983a8` | `STYLED_TEXT_STREAM::SwapFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, FontCategory)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001984d0` | `STYLED_TEXT_STREAM::ReplaceFontsWithCategoryFonts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198648` | `STYLED_TEXT_STREAM::UpdateCategoryFonts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001987f4` | `STYLED_TEXT_STREAM::ScaleFont(ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198930` | `STYLED_TEXT_STREAM::GetInsertPageOffsets(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198ae0` | `STYLED_TEXT_STREAM::EditInsertsInRange(int, int, INSERTINFO const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198d90` | `STYLED_TEXT_STREAM::SetInsertPageOffsets(int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198e98` | `STYLED_TEXT_STREAM::HasInserts()` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198ef8` | `STYLED_TEXT_STREAM::GatherStyles(TEXTSTYLE&, TEXT_STYLE_MASK&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100198f0c` | `STYLED_TEXT_STREAM::GatherStyles(int, int, TEXTSTYLE&, TEXT_STYLE_MASK&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001990b4` | `STYLED_TEXT_STREAM::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x1001994b0` | `STYLED_TEXT_STREAM::CreateNSMutableAttributedString(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019ab34` | `STYLED_TEXT_STREAM::SaveModifiedInserts() const` | method | `unknown_return_t` **slot** | none | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f8f8` | `STYLED_TEXT_STREAM::AppendText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f944` | `STYLED_TEXT_STREAM::AppendText(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x10019f978` | `STYLED_TEXT_STREAM::AppendChar(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [90](../../../source-files/090-STYTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:90` |
| `0x100560944` | `STYLED_TEXT_STREAM::AppendStaffNumber(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [309](../../../source-files/309-BeamAlt.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:309` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc6e0` | `STYLED_TEXT_STREAM::m_nRecursionCount` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STYLED_TEXT_STREAM.h`.

<!-- header: global/S/STYLED_TEXT_STREAM.h -->
```cpp
// Draft header for `STYLED_TEXT_STREAM`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/R/RAW_TEXT_STREAM.h"

#pragma pack(push, 1)
class STYLED_TEXT_STREAM : public RAW_TEXT_STREAM {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~STYLED_TEXT_STREAM();  // slot 0
    virtual unknown_return_t GetText(int a1, int a2, char* a3, int a4, bool a5) const;  // slot 3
    virtual unknown_return_t GetText(int a1, int a2, unsigned short* a3, int a4, bool a5) const;  // slot 4
    virtual unknown_return_t GetText(int a1, int a2, FinString& a3, bool a4) const;  // slot 5
    virtual unknown_return_t GetText(char* a1, int a2) const;  // slot 6
    virtual unknown_return_t GetText(unsigned short* a1, int a2) const;  // slot 7
    virtual unknown_return_t GetText(FinString& a1) const;  // slot 8
    virtual unknown_return_t LoadText(char const* a1);  // slot 9
    virtual unknown_return_t LoadText(unsigned short const* a1);  // slot 10
    virtual unknown_return_t ReplaceTextSection(int a1, int a2, TEXTSTYLE_LISTELEM const* a3, char const* a4, unsigned short const* a5, EGC_TEXT_ENCODING a6, bool a7, bool a8);  // slot 11
    virtual unknown_return_t GetTextList(int a1, int a2, CHAR_LIST& a3, bool a4) const;  // slot 12
    virtual unknown_return_t GetText(int a1, int a2, FinUString& a3, bool a4) const;  // slot 13
    virtual unknown_return_t GetText(FinUString& a1) const;  // slot 14
    virtual unknown_return_t UseEditInsertCaret() const;  // slot 15
    virtual unknown_return_t ForceStandardCursorMode();  // slot 16
    // Constructors and destructor.
    STYLED_TEXT_STREAM();
    STYLED_TEXT_STREAM(STYLED_TEXT_STREAM const& a1);
    // Methods.
    unknown_return_t AddInsertedObject(TEXTSTYLE_LISTELEM& a1, EGC_TEXT_ENCODING a2);
    unknown_return_t AddTextRun(TEXTSTYLE_LISTELEM const& a1, char const* a2, unsigned short const* a3, EGC_TEXT_ENCODING a4, int a5, short a6);
    unknown_return_t AppendChar(char a1);
    unknown_return_t AppendStaffNumber(short a1);
    unknown_return_t AppendText(FinUString const& a1);
    unknown_return_t AppendText(char const* a1);
    unknown_return_t AppendTextSection(unsigned short const* a1, EGC_TEXT_ENCODING a2);
    unknown_return_t ApplySmartQuotes();
    unknown_return_t ApplyStyleToRange(int a1, int a2, TEXTSTYLE const& a3, TEXT_STYLE_MASK const& a4, APPLY_STYLE_MODE a5);
    unknown_return_t CaretTextToStream(char const* a1, unsigned short const* a2, EGC_TEXT_ENCODING a3, TEXTSTYLE_LISTELEM& a4, bool a5);
    unknown_return_t CharEncode(ENCODETEXT_DATA_BASE& a1, TextType a2, int& a3, bool a4) const;
    unknown_return_t CreateNSMutableAttributedString(int a1, int a2) const;
    unknown_return_t EditInsertsInRange(int a1, int a2, INSERTINFO const& a3);
    unknown_return_t FindInsert(short a1, int a2, int a3, STYLERUN* a4) const;
    unknown_return_t FindStyle(int a1, TEXTSTYLE* a2) const;
    unknown_return_t GatherStyles(TEXTSTYLE& a1, TEXT_STYLE_MASK& a2) const;
    unknown_return_t GatherStyles(int a1, int a2, TEXTSTYLE& a3, TEXT_STYLE_MASK& a4) const;
    unknown_return_t GetCaret(short a1, TEXTSTYLE_LISTELEM const& a2, CHAR_LIST& a3, int a4, bool a5) const;
    unknown_return_t GetEmbedCarets(TEXTSTYLE_LISTELEM const& a1, CHAR_LIST& a2, int a3, bool a4, bool a5) const;
    unknown_return_t GetIndexEditableInsertPos(int a1, int* a2) const;
    unknown_return_t GetIndicesForEditableInsert(int a1, int& a2, int& a3, bool a4) const;
    unknown_return_t GetInsertChars(INSERTINFO& a1, char* a2, int a3, int& a4) const;
    unknown_return_t GetInsertChars(INSERTINFO& a1, unsigned short* a2, int a3, int& a4) const;
    unknown_return_t GetInsertPageOffsets(int a1, int a2) const;
    unknown_return_t GetInsertTextBlockID(TEXTSTYLE_LISTELEM const& a1);
    unknown_return_t GetNextStartTextIndex(int a1, int& a2) const;
    unknown_return_t GetStrippedText(CHAR_LIST& a1, int a2, int a3, bool a4) const;
    unknown_return_t GetStrippedText(FinUString& a1, int a2, int a3, bool a4) const;
    unknown_return_t GetStrippedTextLength() const;
    unknown_return_t GetStyle(int a1, int a2, TEXT_STYLE_MASK const& a3, TEXTSTYLE& a4) const;
    unknown_return_t GetStyleChangeCarets(TEXTSTYLE_LISTELEM const& a1, TEXTSTYLE_LISTELEM const& a2, CHAR_LIST& a3, int a4, bool a5, bool a6) const;
    unknown_return_t GetStyleChangeCaretsFirst(TEXTSTYLE_LISTELEM const& a1, CHAR_LIST& a2, int a3, bool a4, bool a5) const;
    unknown_return_t HasInserts();
    unknown_return_t InsertMultiByteChars(int a1, short a2, int a3, char const* a4, unsigned short const* a5, EGC_TEXT_ENCODING a6, short a7);
    unknown_return_t InsertObject(INSERTINFO& a1, int a2, int a3, TEXTSTYLE const& a4);
    unknown_return_t MarkInsertModified(int a1);
    unknown_return_t ModifyTextStyleForInsert(TEXTSTYLE const& a1);
    unknown_return_t PrepForInsertEdit(int a1, int a2, int& a3, int& a4);
    unknown_return_t ProcessCaret(char const* a1, unsigned short const* a2, TEXTSTYLE_LISTELEM& a3, bool& a4) const;
    unknown_return_t ProcessTextRegion(int a1, int a2, int a3, int a4, bool a5, bool (*a6)(int, int, FORMATTED_TEXT_BLOCK const&, int, int, TEXTSTYLE_LISTELEM const&, void*), void* a7, FORMATTED_TEXT_BLOCK const& a8) const;
    unknown_return_t QuantizeToInsert(int a1, short a2, bool a3, bool* a4) const;
    unknown_return_t ReplaceFontsWithCategoryFonts(short a1);
    unknown_return_t ReplaceTextInStream(char const* a1, unsigned short const* a2, EGC_TEXT_ENCODING a3, TEXTSTYLE_LISTELEM const* a4, bool a5);
    unknown_return_t ReplaceTextStream(int a1, int a2, STYLED_TEXT_STREAM const& a3);
    unknown_return_t Reset();
    unknown_return_t SaveModifiedInserts() const;
    unknown_return_t ScaleFont(ENIGMAFONT const& a1, ENIGMAFONT const& a2, short a3, short a4);
    unknown_return_t SetInsertPageOffsets(int a1, int a2, short a3);
    unknown_return_t SetupModifyTextStyleTest(TEXTSTYLE const& a1);
    unknown_return_t SwapFont(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, FontCategory a5);
    unknown_return_t TransferStyles(int a1, STYLED_TEXT_STREAM const& a2);
    unknown_return_t UpdateCategoryFonts(short a1);
    unknown_return_t operator=(STYLED_TEXT_STREAM const& a1);
    // Static members.
    static int64_t m_nRecursionCount;  // 8 bytes at most, at `0x102bbc6e0`
};
#pragma pack(pop)
```
